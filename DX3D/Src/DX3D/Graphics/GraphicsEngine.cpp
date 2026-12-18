#include <DX3D/Graphics/GraphicsEngine.h>
#include <DX3D/Graphics/GraphicsDevice.h>

using namespace dx3d; 

dx3d::GraphicsEngine::GraphicsEngine(const GraphicsEngineDesc& desc): Base(desc.base)
{
	//creates instance of the render system in the GraphicsEngine class
	m_graphicsDevice = std::make_unique <GraphicsDevice>(GraphicsDeviceDesc{m_logger});

}


dx3d::GraphicsEngine::~GraphicsEngine()
{

}

GraphicsDevice& dx3d::GraphicsEngine::getGraphicsDevice() const noexcept
{
	return *m_graphicsDevice; 
}
