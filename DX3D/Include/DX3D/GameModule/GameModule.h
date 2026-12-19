#pragma once
#include <DX3D/Core/Base.h>
#include <DX3D/Core/Core.h>


namespace dx3d {

	class GameModule : public Base
	{
	public:
		explicit GameModule(const GameModuleDesc& desc);
		virtual ~GameModule() override;

		virtual void run() final; //final means that the run method cannot be overwritten or inheritted (NOTE FOR FUTURE ME)
	private: 
		void onInternalUpdate(); 
	private:
		
		//
		std::unique_ptr<Logger> m_loggerPtr{}; 
		std::unique_ptr<GraphicsEngine> m_graphicEngine{};
		std::unique_ptr<Display> m_display{};

		bool Game_Is_Running{ true };
 
	};

}