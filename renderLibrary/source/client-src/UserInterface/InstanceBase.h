# Search

	short					m_sAlignment;

# Add after

	std::vector<DWORD>		m_vecWikiEffects;

# Search

	void					EndWalkingWithoutBlending();

# Add after

	bool					SetMotionIndex(DWORD motionIndex);
	void					AttachWikiAffect(DWORD effectIndex);
	void					RemoveWikiAffect(DWORD effectIndex);
	void					ClearWikiAffect();
	DWORD					GetPartData(BYTE partIndex);
#ifdef __ITEM_SHINING__
	void					SetShiningRender(DWORD slot, DWORD itemIndex);
#endif
