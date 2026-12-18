#pragma once
#include <DX3D/Core/Core.h>
#include <DX3D/Core/Logger.h>
#include <DX3D/Math/Rect.h>


namespace dx3d {
	
	//linking all dependancies to one specific one
	struct BaseDesc
	{
		Logger& logger; 
	};

	struct WindowDesc 
	{
		BaseDesc base;
		Rect size{}; 
	};

	struct DisplayDesc
	{
		WindowDesc window; 
		GraphicsDevice& graphicsDevice; 
	};


	struct GraphicsEngineDesc
	{
		BaseDesc base;
	};

	struct GraphicsDeviceDesc
	{
		BaseDesc base; 
	};

	struct SwapChainDesc
	{
		void* winHandle{};
		Rect WinSize{};
		
	};

	struct GameModuleDesc
	{
		Rect windowSize { 1280, 720 };
		Logger::LogLevel loglevel = Logger::LogLevel::Error;
	};

}

