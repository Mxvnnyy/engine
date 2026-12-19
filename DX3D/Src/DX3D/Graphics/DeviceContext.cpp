#include <DX3D/Graphics/DeviceContext.h>
#include <DX3D/Graphics/SwapChain.h>


dx3d::DeviceContext::DeviceContext(const GraphicsResourceDesc& gdesc) : GraphicsResources(gdesc){


	// Allows us to record/save commands from the graphics device	
	DX3DGraphicsLogThrowOnFail(m_device.CreateDeferredContext(0, &m_context), 
		"CreateDeferredContext failed... ");

}

void dx3d::DeviceContext::clearAndSetBackBuffer(const SwapChain& swapChain, const Vec4& color)
{
	f32 fColor[] = { color.x, color.y, color.z, color.w }; 
	auto rtv = swapChain.m_rtv.Get(); 

	m_context->ClearRenderTargetView(rtv, fColor); 
	m_context->OMGetRenderTargets(1, &rtv, nullptr);


}
