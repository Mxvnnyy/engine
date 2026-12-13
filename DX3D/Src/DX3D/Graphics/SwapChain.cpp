#include <DX3D/Graphics/SwapChain.h>


dx3d::SwapChain::SwapChain(const SwapChainDesc& desc, const GraphicsResourceDesc& Gdesc) : 
	
	GraphicsResources(Gdesc)

{
	//Used to descibe our Swapchain/ the inner components of our swap chain 
	DXGI_SWAP_CHAIN_DESC dxgiSwapDesc{}; 

	dxgiSwapDesc.BufferDesc.Width = std::max(1, desc.WinSize.width);  
	dxgiSwapDesc.BufferDesc.Height = std::max(1, desc.WinSize.height);  
	dxgiSwapDesc.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM; //make it so each pixel has 4 color channels, (red, blue, green, alpha(Transparent))
	dxgiSwapDesc.BufferCount = 2; //  determines the number of back buffers used to render a frame 
	dxgiSwapDesc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT; //basically uses the resources to store rendered pixel data 

	dxgiSwapDesc.OutputWindow = static_cast<HWND>(desc.winHandle); 
	dxgiSwapDesc.SampleDesc.Count = 1; // 
	dxgiSwapDesc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD; //flip the screen to its next frame and discard the last one
	dxgiSwapDesc.Windowed = TRUE; 

	//SwapChain
	DX3DGraphicsLogErrorAndThrow(m_dxgiFactory.CreateSwapChain (&m_device, &dxgiSwapDesc,&m_SwapChain), 
		"Failed to Initialize the SwapChain, (my bad bro. i didnt think it would be this crazy)"
	);



}
