#pragma once
#include <DX3D/Graphics/GraphicsResources.h>
#include <DX3D/Math/Vec4.h>

namespace dx3d {

	class DeviceContext final : public GraphicsResources {
		
	private: 

		Microsoft::WRL::ComPtr<ID3D11DeviceContext> m_context{};
		friend class GraphicsDevice;

	public: 

		explicit DeviceContext(const GraphicsResourceDesc& gdesc); 
		void clearAndSetBackBuffer(const SwapChain& swapChain, const Vec4& color); 

		

	};






}