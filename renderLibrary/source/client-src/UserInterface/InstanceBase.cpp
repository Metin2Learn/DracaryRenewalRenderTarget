# Add

void CInstanceBase::AttachWikiAffect(DWORD effectIndex)
{	
	const DWORD newAffect = __AttachEffect(effectIndex);
	m_vecWikiEffects.push_back(newAffect);
}
#ifdef __ITEM_SHINING__
void CInstanceBase::SetShiningRender(DWORD slot, DWORD itemIndex)
{
	m_dwShining[slot] = itemIndex;
}
#endif
void CInstanceBase::RemoveWikiAffect(DWORD effectIndex)
{
	const auto it = std::find(m_vecWikiEffects.begin(), m_vecWikiEffects.end(), effectIndex);
	if (it != m_vecWikiEffects.end())
	{
		__DetachEffect(effectIndex);
		m_vecWikiEffects.erase(it);
	}
}
void CInstanceBase::ClearWikiAffect()
{
#ifdef __ITEM_SHINING__
	memset(&m_dwShining, 0, sizeof(m_dwShining));
#endif
	for (const auto& effectIndex : m_vecWikiEffects)
		__DetachEffect(effectIndex);
	m_vecWikiEffects.clear();
}
bool CInstanceBase::SetMotionIndex(DWORD motionIndex)
{
	return m_GraphicThingInstance.InterceptOnceMotion(motionIndex);
}
DWORD CInstanceBase::GetPartData(BYTE partIndex)
{
	if (partIndex >= _countof(m_awPart))
		return 0;
	return m_awPart[partIndex];
}

