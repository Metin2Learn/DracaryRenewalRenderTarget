#Search

			if app.SELL == curCursorNum:
				self.__SellItem(itemSlotIndex)

# Add after

			elif app.IsPressed(app.DIK_LSHIFT) and app.ENABLE_RENDER_TARGET:
				self.interface.OpenRenderTargetWindow(0, player.GetItemIndex(itemSlotIndex))

