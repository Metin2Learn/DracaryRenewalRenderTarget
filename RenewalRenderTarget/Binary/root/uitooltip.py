# Add

if app.ENABLE_RENDER_TARGET:
	import uiRenderTarget

# Search

	def AddItemData(self, itemVnum, metinSlot, attrSlot = 0

# Add in end line of this function

		if app.ENABLE_RENDER_TARGET:
			self.__AppendRenderTarget(itemVnum)

# Search

	def __IsAttr(self, attrSlot):

# Add before

	if app.ENABLE_RENDER_TARGET:
		def __AppendRenderTarget(self, itemVnum):
			if uiRenderTarget.IsCanShowItems(itemVnum):
				self.AppendSpace(5)
				self.AppendTextLine(localeInfo.TOOLTIP_RENDER_TARGET, self.POSITIVE_COLOR)
