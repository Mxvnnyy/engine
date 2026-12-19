#pragma once
#include <DX3D/Graphics/GraphicsResources.h>


namespace dx3d {

	class SwapChain final: public GraphicsResources {
	
	private:  
		void reloadBuffer(); 
	private:
		Microsoft::WRL::ComPtr<IDXGISwapChain> m_SwapChain{};
		Microsoft::WRL::ComPtr<ID3D11RenderTargetView> m_rtv; 
	public:

		SwapChain(const SwapChainDesc& desc ,const GraphicsResourceDesc& Gdesc); 
		friend class DeviceContext; 

		void Present(bool vsync = false); 
	
	};

}








