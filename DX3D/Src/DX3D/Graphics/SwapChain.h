#pragma once
#include <DX3D/Graphics/GraphicsResources.h>


namespace dx3d {

	class SwapChain final: public GraphicsResources {
	private:
		Microsoft::WRL::ComPtr<IDXGISwapChain> m_SwapChain{};
	public:

		SwapChain(const SwapChainDesc& desc ,const GraphicsResourceDesc& Gdesc); 

	
	};

}








