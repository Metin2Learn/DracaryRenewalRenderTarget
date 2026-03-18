// Search:
if (!InFrustum(*itor))

// Replace with:
if (!InFrustum(*itor) && !m_ignoreFrustum)
