#pragma once
#include <DX3D/Window/Window.h> 


namespace dx3d {

	// renders the display/graphics 
	class Display final: public Window
	{
	private: 

		SwapChainPtr m_SwapChain{}; 

	public: 
		explicit Display(const DisplayDesc& desc); 
	
		SwapChain& getSwapChain() noexcept; 
	
	};


}



