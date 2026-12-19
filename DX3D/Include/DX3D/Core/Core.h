#pragma once
#include <stdexcept>
#include <memory>


namespace dx3d {

	// basically tells the computer hey these classes exsist 
	class Base;
	class Window;
	class GameModule;
	
	class GraphicsEngine;
	class GraphicsDevice;
	class Logger;
	class SwapChain; 
	class Display; 
	class DeviceContext; 

	//assigning types to thier values for ingame math
	using i32 = int; 
	using ui32 = unsigned int; 
	using f32 = float;
	using d64 = double; 


	//shared ptrs keep track of things stored in memory like ptrs and when the pointer is 0/ out of scope its automatically dellocates that spot in memory freeing it 
	using SwapChainPtr = std::shared_ptr<SwapChain>;
	using DeviceContextPtr = std::shared_ptr<DeviceContext>; 
}