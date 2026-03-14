//1.1 Search:
#include "PythonWindowManager.h"
	
//1.2 Add after:
#include "../eterLib/CRenderTargetManager.h"


//2.1 Search:
	CBox::CBox(PyObject * ppyObject) : CWindow(ppyObject), m_dwColor(0xff000000)

//2.2 Add ABOVE:

	CUiRenderTarget::CUiRenderTarget(PyObject* ppyObject) : CWindow(ppyObject)
	{
		m_dwIndex = -1;
		memset(&rect_ex, 0, sizeof(rect_ex));
	}

	DWORD CUiRenderTarget::Type()
	{
		static DWORD s_dwType = GetCRC32("CUiRenderTarget", strlen("CUiRenderTarget"));
		return (s_dwType);
	}
	BOOL CUiRenderTarget::OnIsType(DWORD dwType)
	{
		if (CUiRenderTarget::Type() == dwType)
			return TRUE;
		return FALSE;
	}
	CUiRenderTarget::~CUiRenderTarget()
	{
		if (m_dwIndex != 1)
		{
			std::shared_ptr<CRenderTarget> t = CRenderTargetManager::Instance().GetRenderTarget(m_dwIndex);
			if (t)
				t->ResetModel();
		}
	};
	bool CUiRenderTarget::SetRenderTarget(int index)
	{
		if (!CRenderTargetManager::Instance().GetRenderTarget(index))
		{
			if (!CRenderTargetManager::Instance().CreateRenderTarget(index, GetWidth(), GetHeight()))
			{
				TraceError("CRenderTargetManager could not create the texture. w %d h %d", GetWidth(), GetHeight());
				return false;
			}
		}
		m_dwIndex = index;
		UpdateRect();
		return true;
	}
	void CUiRenderTarget::SetRenderingRect(float fLeft, float fTop, float fRight, float fBottom)
	{
		memset(&rect_ex, 0, sizeof(rect_ex));
		float fWidth = float(GetWidth());
		float fHeight = float(GetHeight());

		rect_ex.left = fWidth * fLeft;
		rect_ex.top = fHeight * fTop;
		rect_ex.right = fWidth * fRight;
		rect_ex.bottom = fHeight * fBottom;
	}
	void CUiRenderTarget::OnRender()
	{
		auto target = CRenderTargetManager::Instance().GetRenderTarget(m_dwIndex);
		if (!target)
		{
			TraceError("SetRenderingRect -> target empty!");
			return;
		}
		RECT rect_real;
		rect_real.left = m_rect.left - rect_ex.left;
		rect_real.top = m_rect.top - rect_ex.top;
		rect_real.right = m_rect.right + rect_ex.right;
		rect_real.bottom = m_rect.bottom + rect_ex.bottom;
		target->SetRenderingRect(&rect_real);
		target->RenderTexture();
	}

	///////////////////////////////////////////////////////////////////////////////////////////////
	///////////////////////////////////////////////////////////////////////////////////////////////
	///////////////////////////////////////////////////////////////////////////////////////////////
