#include <DX3D/Core/Logger.h>
#include <iostream>


dx3d::Logger::Logger(LogLevel loglevel): m_loglevel(loglevel)
{

	std::clog << "TuffEngine test run :3" << "\n";
	std::clog << "--------------------------------" << "\n";

}

dx3d::Logger::~Logger()
{

}

void dx3d::Logger::log(LogLevel level, const char* message) const
{
	//takes in a specific log Level and returns the corresponding string
	auto logLevelToString = [](LogLevel level) {


		//switches between lvls, depending on which gets thrown 
		switch (level) {

		case LogLevel::Info: return "Info";
		case LogLevel::Warning: return "Warning";
		case LogLevel::Error: return "Error";

		default: return "unknown";

		}
	};


	//LOGGER
		//if the level is == to error return all error messages
		//same goes for every other lvl 

	if(level > m_loglevel)
	{
		return; 
	}

	std::clog << "[DX3D " << logLevelToString(level) << "]: " << message << "\n"; 
}
