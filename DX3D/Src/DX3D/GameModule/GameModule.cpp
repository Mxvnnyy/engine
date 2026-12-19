#include <DX3D/GameModule/GameModule.h>
#include <DX3D/Window/Window.h>
#include <DX3D/Graphics/GraphicsEngine.h>
#include <DX3D/Core/Logger.h>
#include <DX3D/GameModule/Display.h>

// (creates /instanciates everything)
dx3d::GameModule::GameModule(const GameModuleDesc& desc): 

	//basically referencing logger to the base 
	Base({*std::make_unique<Logger>(desc.loglevel).release()}),
	m_loggerPtr(&m_logger) //makes sure that the game class is the only unique owner of the logger
{
	m_graphicEngine = std::make_unique<GraphicsEngine>(GraphicsEngineDesc{m_logger});
	m_display = std::make_unique<Display>(DisplayDesc{ {m_logger , desc.windowSize }, m_graphicEngine->getGraphicsDevice() });


	DX3DLogInfo("Game Initialized :3");

}


dx3d::GameModule::~GameModule()
{
	DX3DLogInfo("Game is Shutting down... :P");
}

void dx3d::GameModule::onInternalUpdate()
{
	m_graphicEngine->render(m_display->getSwapChain());

}
