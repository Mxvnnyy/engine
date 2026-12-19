#pragma once
#include <DX3D/Graphics/GraphicsResources.h>
#include <DX3D/Core/Base.h>
#include <DX3D/Core/Common.h>
#include <d3d11.h>
#include <wrl.h>

namespace dx3d {

	/*
		enable_shared_from_this

			allows us to create a share ptr between certain resources of the program
			why would i need this? 
				- We want to make sure that nothing gets made before or lives after the deallocation of our rendering system
	*/



	class GraphicsDevice final: public Base, public std::enable_shared_from_this<GraphicsDevice>
	{
	public:

		explicit GraphicsDevice(const GraphicsDeviceDesc& desc) ;
		
		virtual ~GraphicsDevice() override;

		SwapChainPtr createSwapChain(const SwapChainDesc& desc) const; 
		DeviceContextPtr createDeviceContext(); 

		void executeCommandList(DeviceContext& context); 
		
	private: 

		GraphicsResourceDesc getGraphicsResourceDesc() const noexcept; 


	private:


		//GRAPHICS STUFF--------------------------------------------
		
		//creates the resources for our shaders for our render system 
		Microsoft::WRL::ComPtr<ID3D11Device> m_d3dDevice{}; 

		//Binds those resourses to our shaders 
		Microsoft::WRL::ComPtr<ID3D11DeviceContext> m_d3dContext{};
		
		//----------------------------------------------------------



		//SWAPCHAIN STUFF----------------------------------------------
		
		//Grphics device which is bound to the gpu 
		Microsoft::WRL::ComPtr<IDXGIDevice> m_dxgiDevice{};

		//represents the gpu   
		Microsoft::WRL::ComPtr<IDXGIAdapter> m_dxgiAdapter{};

		//Manages adaptor and creates a swapchain 
		Microsoft::WRL::ComPtr<IDXGIFactory> m_dxgiFactory{};


	};

}

