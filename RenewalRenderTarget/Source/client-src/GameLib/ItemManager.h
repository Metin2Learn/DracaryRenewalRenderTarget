# Search

	CItemData* GetTable(DWORD dwVnum);

# Add after

#ifdef ENABLE_RENDER_TARGET
	std::map<DWORD, CItemData*> GetItemsVector() { return m_ItemMap; }
#endif
