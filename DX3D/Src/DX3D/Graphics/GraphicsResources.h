#pragma once
#include <DX3D/Core/Base.h>
#include <DX3D/Graphics/GraphicLogUtils.h>
#include <d3d11.h>
#include <Wrl.h>

namespace dx3d {

	struct GraphicsResourceDesc  {
		
		BaseDesc Base;
		std::shared_ptr<const RenderSystem> renderSystem; 
		ID3D11Device& device;
		IDXGIFactory& Factory;


	};


class GraphicsResources: public Base  {
protected:

	std::shared_ptr<const RenderSystem> m_renderSystem; 
	ID3D11Device& m_device; 
	IDXGIFactory& m_dxgiFactory;

public:
		
		//base constructor for our graphics resources 
		explicit GraphicsResources(const GraphicsResourceDesc& desc):

			Base(desc.Base),
			m_renderSystem(desc.renderSystem), 
			m_device(desc.device),
			m_dxgiFactory(desc.Factory)
		{


		}
	
	
	};
}