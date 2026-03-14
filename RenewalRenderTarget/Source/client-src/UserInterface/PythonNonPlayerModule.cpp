# Search

void initNonPlayer()

# Add before

#ifdef ENABLE_RENDER_TARGET
PyObject* nonPlayerGetMobsByName(PyObject* poSelf, PyObject* poArgs)
{
	char* szItemName;
	if (!PyTuple_GetString(poArgs, 0, &szItemName))
		return Py_BadArgument();
	CPythonNonPlayer::TNonPlayerDataMap m_vec_MonsterRange = CPythonNonPlayer::Instance().GetMonsterData();
	int n = m_vec_MonsterRange.size();
	std::string searchedFileName(szItemName);
	PyObject* poList = PyList_New(0);
	CPythonNonPlayer::TNonPlayerDataMap::iterator i;
	for (i = m_vec_MonsterRange.begin(); i != m_vec_MonsterRange.end(); ++i)
	{
		CPythonNonPlayer::TMobTable* p = i->second;
		if (p->bType == 0 || p->bType == 2)
		{
			if (p)
			{
				std::string tempFileName(p->szLocaleName);
				std::transform(tempFileName.begin(), tempFileName.end(), tempFileName.begin(), [](unsigned char c) { return std::tolower(c); });
				if (tempFileName.compare(0, searchedFileName.length(), searchedFileName) == 0)
				{
					PyObject* poItemVnum = PyInt_FromLong(p->dwVnum);
					PyList_Append(poList, poItemVnum);
				}
			}
		}
	}
	return Py_BuildValue("O", poList);
}
#endif

# Search

		{ NULL,							NULL,								NULL		 },

# Add before

#ifdef ENABLE_RENDER_TARGET
		{ "GetMobsByName",			nonPlayerGetMobsByName,			METH_VARARGS },
#endif
