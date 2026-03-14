# Add

void CActorInstance::RenderAllAttachingEffectWiki()
{
	for (const auto& it : m_AttachingEffectList)
		CEffectManager::Instance().RenderOneWiki(it.dwEffectIndex);
}
