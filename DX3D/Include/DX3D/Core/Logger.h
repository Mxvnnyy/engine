#pragma once

namespace dx3d {

	class Logger final 
	{
	public:

		//creating 3 basic lvls for our logger
		enum class LogLevel 
		{
			Error = 0, // start error as the first lvl 
			Warning,
			Info

		};

		explicit Logger(LogLevel loglevel = LogLevel::Error); 
		virtual ~Logger();

		//take in lvl and message in order to log like this [Level:Error] (message: failed to connect or smt) :3
		void log(LogLevel level, const char* message) const;


	protected:

		// makes sure that the logger is never not called on certain instances 
		Logger(const Logger&) = delete; 

		Logger(Logger&&) = delete; 

		Logger& operator = (const Logger&) = delete; 

		Logger& operator = (Logger&) = delete; 



	private:

		//setting up a base lvl for the log lvl
		LogLevel m_loglevel = LogLevel::Error; 

	};



//easier way of logging our errors 

#define DX3DLogInfo(message)\
	getLogger().log((Logger::LogLevel::Info), message);

#define DX3DLogWarning(message)\
	getLogger().log((Logger::LogLevel::Warning), message);

#define DX3DLogError(message)\
	getLogger().log((Logger::LogLevel::Error), message);


#define DX3DLogErrorAndThrow(message)\
	{\
	DX3DLogError(message);\
	throw std::runtime_error(message);\
	}
//----------------------------------------------------------	

}


