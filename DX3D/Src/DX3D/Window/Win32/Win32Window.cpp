#include <DX3D/Window/Window.h>
#include <Windows.h>
#include <stdexcept>



// terminates the game after closing the window
static LRESULT CALLBACK WindowProcedure(HWND hwnd, UINT msg, WPARAM Wparam, LPARAM Lparam)
{		
	switch (msg) {
	
	// if a message like closing the window is detected this tells out engine to end all current procedures 
	case WM_CLOSE: {
		PostQuitMessage(0);
		break;
	}
	
	//if its not closed just leave it as is
	default: 
		return DefWindowProc(hwnd, msg, Wparam, Lparam);
	}

	return 0; 

}

dx3d::Window::Window(const WindowDesc& desc): Base(desc.base), m_size(desc.size) {

	auto RegisterWindowClassFunction = []()
		{
			//pointer which points to a structure that is passed through our (register-class)
			WNDCLASSEX wc{};
			wc.cbSize = sizeof(WNDCLASSEX);
			wc.lpszClassName = L"DX3DWindow";
			wc.lpfnWndProc = &WindowProcedure;

			// registers a windows class which gets called in through the (CreateWindowEx)
			return RegisterClassEx(&wc);
		};


	static const auto WindowClassId = std::invoke(RegisterWindowClassFunction);


	//check if an error occurs then throw an excepetion
	if (!WindowClassId) {
		//prints an error when registerX fails
		DX3DLogErrorAndThrow("RegisterClassEx ..Failed GOMENNNNNNN!!!");
	}


	// sets up the size for our window
	RECT rc{0, 0, m_size.width, m_size.height};
	AdjustWindowRect(&rc, WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU, false);

	
	m_handle = CreateWindowEx(
		NULL,
		MAKEINTATOM(WindowClassId), // takes in the structure which allows us to call our windowclass function
		L"TuffEngine test run :3",   // name of the window 
		WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU,  //WS_OVERLAPPED(creates a standard window), WS_CAPATION(creates window name bar), WS_SYSMENU(gives a system menu)
		CW_USEDEFAULT, CW_USEDEFAULT, // (we need the windows position so we can just use the default/let the os chose the position)
		rc.right - rc.left, rc.bottom - rc.top, // set the width and height  
		NULL,
		NULL,
		NULL,
		NULL
	);


	//check if smt goes wrong, if so then throw an error 
	if(!m_handle) {

		DX3DLogErrorAndThrow("CreateWindowEx ..Failed reload naga");
	}


	ShowWindow(static_cast<HWND>(m_handle), SW_SHOW);

}


dx3d::Window::~Window()
{	
	DestroyWindow(static_cast<HWND>(m_handle));
}
