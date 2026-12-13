#pragma once
#include <DX3D/Core/Common.h>


namespace dx3d {

	class Base
	{

	public:

		explicit Base(const BaseDesc& desc); 
		
		virtual ~Base();

		//retrives logger refrence 
		virtual Logger& getLogger() const noexcept final; 

	protected:

		//implementing the rule of 5 which makes using resources more efficient

		Base(const Base&) = delete; //base destructor  
		
		Base(Base&&) = delete; //copy constructor 
		
		Base& operator = (const Base&) = delete; //Copy assignment operator 

		Base& operator = (Base&) = delete; // Move assignment operator 



	protected:
		
		Logger& m_logger; // enforces the presence of the logger bassically tells everything that yes the logger exists  
		

	};

}

