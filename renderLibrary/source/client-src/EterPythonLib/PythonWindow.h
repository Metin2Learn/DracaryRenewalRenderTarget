//1.1 Search:
#include "../eterBase/Utils.h"

//1.2 Add ABOVE:
#include <cstdint>


//2.1 Search:
	class CBox : public CWindow

//2.2 Add ABOVE:

	class CUiRenderTarget : public CWindow
	{
	public:
		CUiRenderTarget(PyObject* ppyObject);
		virtual ~CUiRenderTarget();
		static DWORD Type();
		bool SetRenderTarget(int index);
		void SetRenderingRect(float fLeft, float fTop, float fRight, float fBottom);
	protected:
		DWORD m_dwIndex;
		RECT rect_ex;
		void OnRender();
		BOOL OnIsType(DWORD dwType);
	};
