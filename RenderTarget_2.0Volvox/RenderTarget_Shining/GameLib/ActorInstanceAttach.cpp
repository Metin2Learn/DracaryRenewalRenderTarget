//1.1 Search:
bool  CActorInstance::IntersectDefendingSphere()

//1.2 Add ABOVE:
void CActorInstance::RenderAllAttachingEffect()
{
	for (const auto& it : m_AttachingEffectList)
		CEffectManager::Instance().RenderOne(it.dwEffectIndex);
}