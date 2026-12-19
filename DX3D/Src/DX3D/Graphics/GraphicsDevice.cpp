#include <DX3D/Graphics/GraphicsDevice.h>
#include <DX3D/Graphics/GraphicLogUtils.h>
#include <DX3D/Graphics/SwapChain.h>
#include <DX3D/Graphics/DeviceContext.h>

using namespace dx3d; 


dx3d::GraphicsDevice::GraphicsDevice(const GraphicsDeviceDesc& desc): Base(desc.base) {

	D3D_FEATURE_LEVEL featureLevel{};

	UINT CreateDeviceFlags{};

	//enables the use of specific runtime debuggers 
	#ifdef _DEBUG
		CreateDeviceFlags |= D3D11_CREATE_DEVICE_DEBUG;
	#endif 



	// creates the device which will attempt to render the graphics 
	DX3DGraphicsLogThrowOnFail(D3D11CreateDevice
	(
		NULL,
		D3D_DRIVER_TYPE_HARDWARE, //implements D3D features on the hardware which allows for better proformance 
		NULL,
		CreateDeviceFlags, //create our flags incase of errors
		NULL,
		0, D3D11_SDK_VERSION, // specifies which directx11 version were using 
		&m_d3dDevice, // takes in our resources for our shaders 
		&featureLevel, //our specific feature lvl we set 
		&m_d3dContext),//shaders themselves 
		"Direct3D11 Initialization failed. Sowwy :3"
	);

	//Allows us to have access to the entry point of the DXGI device 
	DX3DGraphicsLogThrowOnFail(m_d3dDevice->QueryInterface(IID_PPV_ARGS(&m_dxgiDevice)), //IID_PPV_ARGS is used to retrive a ptr 
		"QuaryInterface Failed to Retrive IDXGIDevice, woops");

	//allows access to the primary GPU 
	DX3DGraphicsLogThrowOnFail(m_dxgiDevice->GetParent(IID_PPV_ARGS(&m_dxgiAdapter)),  
		"GetParent Failed to Retrive IDXGIAdapter, OHH crap");

	//allows us to manage the adapter and start the swap chain 
	DX3DGraphicsLogThrowOnFail(m_dxgiAdapter->GetParent(IID_PPV_ARGS(&m_dxgiFactory)),
		"GetParent Failed to Retrive IDXGIFactory, My apologies original gangster");


}


dx3d::GraphicsDevice::~GraphicsDevice() {

}

SwapChainPtr dx3d::GraphicsDevice::createSwapChain(const SwapChainDesc& desc) const {
	
	return std::make_shared<SwapChain>(desc, getGraphicsResourceDesc()); 

}

DeviceContextPtr dx3d::GraphicsDevice::createDeviceContext()
{
	return std::make_shared<DeviceContext>(getGraphicsResourceDesc()); 
}

void dx3d::GraphicsDevice::executeCommandList(DeviceContext& context)
{

	Microsoft::WRL::ComPtr<ID3D11CommandList> list{}; 

	DX3DGraphicsLogThrowOnFail(context.m_context->FinishCommandList(false, &list),
		"FinishCommandList failed...");

	m_d3dContext->ExecuteCommandList(list.Get(), false); 


}

GraphicsResourceDesc dx3d::GraphicsDevice::getGraphicsResourceDesc() const noexcept {
	
	return  { {m_logger} , shared_from_this() ,*m_d3dDevice.Get(), *m_dxgiFactory.Get()};

};

