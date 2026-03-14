#1.1 Search:
	LIST_BOX_KEY_LIST = ( "width", "height", )

#2.1 Add After:
	RENDER_TARGET_KEY_LIST = ( "index", )

#2.1 Search:
	def LoadElementTitleBar(self, window, value, parentWindow):
	
#2.1 Add above:
	def LoadElementRenderTarget(self, window, value, parentWindow):

		if False == self.CheckKeyList(value["name"], value, self.RENDER_TARGET_KEY_LIST):
			return False

		window.SetSize(value["width"], value["height"])
		
		if True == value.has_key("style"):
			for style in value["style"]:
				window.AddFlag(style)
				
		self.LoadDefaultData(window, value, parentWindow)
		
		if value.has_key("index"):
			window.SetRenderTarget(int(value["index"]))

		return True


#3.1 Search:
			elif Type == "button":
			
#3.2 Add ABOVE:
			elif Type == "render_target":	
				parent.Children[Index] = RenderTarget()
				parent.Children[Index].SetParent(parent)
				self.LoadElementRenderTarget(parent.Children[Index], ElementValue, parent)

#4.1 Search:
RegisterToolTipWindow("TEXT", TextLine)

#4.2 Add after:
class RenderTarget(Window):
	def __init__(self, layer = "UI"):
		Window.__init__(self, layer)
		self.eventDict={}
		self.eventFunc = {"mouse_click" : None, "mouse_over_in" : None, "mouse_over_out" : None}
		self.eventArgs = {"mouse_click" : None, "mouse_over_in" : None, "mouse_over_out" : None}
	def Destroy(self):
		self.eventDict={}
		self.eventFunc = 0
		self.eventArgs = 0
	def __del__(self):
		Window.__del__(self)
	def RegisterWindow(self, layer):
		self.hWnd = wndMgr.RegisterRenderTarget(self, layer)
	def SetRenderTarget(self, number):
		wndMgr.SetRenderTarget(self.hWnd, number)
	def SetRenderingRect(self, left, top, right, bottom):
		wndMgr.SetRenderingRect(self.hWnd, left, top, right, bottom)
	def SetEvent(self, func, *args):
		result = self.eventFunc.has_key(args[0])
		if result:
			self.eventFunc[args[0]] = func
			self.eventArgs[args[0]] = args
		else:
			#print "[ERROR] ui.py SetEvent, Can`t Find has_key : %s" % args[0]
			return
	def OnMouseLeftButtonUp(self) :
		if self.eventFunc["mouse_click"] :
			apply(self.eventFunc["mouse_click"], self.eventArgs["mouse_click"])
	def OnMouseOverIn(self):
		try:
			if self.eventFunc["mouse_over_in"]:
				if self.eventArgs:
					apply(self.eventFunc["mouse_over_in"], self.eventArgs["mouse_over_in"])
				else:
					self.eventFunc["mouse_over_in"]()
		except KeyError:
			pass
	def OnMouseOverOut(self):
		try:
			if self.eventFunc["mouse_over_out"]:
				if self.eventArgs:
					apply(self.eventFunc["mouse_over_out"], self.eventArgs["mouse_over_out"])
				else:
					self.eventFunc["mouse_over_out"]()
		except KeyError:
			pass

