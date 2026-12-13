#include <DX3D/GameModule/GameModule.h>
#include <Windows.h>

//implementing the game loop :3
void dx3d::GameModule::run() {

	while(Game_Is_Running) {
		
		MSG msg{};

		//basically loops through all of said messages so that we can send to our window, (messages like opening or closing said window)
		while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {
			
			// if our msg is the message to terminate the program then break
			if (msg.message == WM_QUIT) { //WM QUIT basically gives a message to terminate our program

				Game_Is_Running = false;
				break;
			}

			TranslateMessage(&msg); // translates and sends out said messages

			DispatchMessage(&msg); //dispatches said message to the window procedure 

		}

		// waits 1 sec for every message request
		Sleep(1);
	}
}
