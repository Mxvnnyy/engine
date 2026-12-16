#include <DX3D/All.h>

int main() {

	try
	{
		dx3d::GameModule game({ {1280, 720},dx3d::Logger::LogLevel::Info});
		game.run();
	}

	//catches runtime errors
	catch (const std::runtime_error&)
	{
		return EXIT_FAILURE;
	}
	
	//catches general exceptions 
	catch (const std::exception&)
	{
		return EXIT_FAILURE;
	}


	//catches all other exceptions not metioned 
	catch (...)
	{
		return EXIT_FAILURE;
	}

	return EXIT_SUCCESS; 
}
