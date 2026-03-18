Search:
	def __Initialize(self):
		self.titleBar = 0
		self.nameColorModeButtonList = []
		self.viewTargetBoardButtonList = []
		self.pvpModeButtonDict = {}
		self.blockButtonList = []
		self.viewChatButtonList = []
		self.alwaysShowNameButtonList = []
		self.showDamageButtonList = []
		self.showsalesTextButtonList = []
Add below:
		self.renderTarget = []
		
--------------------------			
		
Search:
			self.alwaysShowNameButtonList.append(GetObject("always_show_name_on_button"))
			self.alwaysShowNameButtonList.append(GetObject("always_show_name_off_button"))
			self.showDamageButtonList.append(GetObject("show_damage_on_button"))
			self.showDamageButtonList.append(GetObject("show_damage_off_button"))
			self.showsalesTextButtonList.append(GetObject("salestext_on_button"))
			self.showsalesTextButtonList.append(GetObject("salestext_off_button"))
Add below:
			self.renderTarget.append(GetObject("RenderTarget_on_off"))
			
--------------------------			

Search:
		self.alwaysShowNameButtonList[0].SAFE_SetEvent(self.__OnClickAlwaysShowNameOnButton)
		self.alwaysShowNameButtonList[1].SAFE_SetEvent(self.__OnClickAlwaysShowNameOffButton)

		self.showDamageButtonList[0].SAFE_SetEvent(self.__OnClickShowDamageOnButton)
		self.showDamageButtonList[1].SAFE_SetEvent(self.__OnClickShowDamageOffButton)
		
		self.showsalesTextButtonList[0].SAFE_SetEvent(self.__OnClickSalesTextOnButton)
		self.showsalesTextButtonList[1].SAFE_SetEvent(self.__OnClickSalesTextOffButton)
Add below:	
		self.renderTarget[0].SetToggleUpEvent(self.__OnClickRenderTargetOnButton)
		self.renderTarget[0].SetToggleDownEvent(self.__OnClickRenderTargetOffButton)

--------------------------	

Search:	
	def __ClickRadioButton(self, buttonList, buttonIndex):
		try:
			selButton=buttonList[buttonIndex]
		except IndexError:
			return

		for eachButton in buttonList:
			eachButton.SetUp()

		selButton.Down()
Add below:
	def UpdateRenderSystem(self):
		if constInfo.DISABLE_MODEL_PREVIEW == 1:
			self.renderTarget[0].Down()
		else:
			self.renderTarget[0].SetUp()

			
	def __OnClickRenderTargetOnButton(self):
		constInfo.DISABLE_MODEL_PREVIEW = 0
		self.UpdateRenderSystem()

	def __OnClickRenderTargetOffButton(self):
		constInfo.DISABLE_MODEL_PREVIEW = 1
		self.UpdateRenderSystem()