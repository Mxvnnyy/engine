#pragma once
#include <DX3D/Core/Base.h>
#include <DX3D/Core/Core.h>


namespace dx3d {

	
	class GraphicsEngine final: public Base 
	{

	public:

		explicit GraphicsEngine(const GraphicsEngineDesc& desc);  
		virtual ~GraphicsEngine() override;


		RenderSystem& getRenderSystem() const noexcept; 

	private:
		//unique ptr is a non copyable pointer to an array list 
		std::unique_ptr<RenderSystem> m_renderSystem; 


	};

}

