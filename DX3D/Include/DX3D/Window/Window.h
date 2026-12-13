#pragma once
#include <DX3D/Core/Base.h>
#include <DX3D/Core/Common.h>

namespace dx3d {

	class Window: public Base {
	protected: //allows use to access it from our display class
		
		//Points to our window creator func
		void* m_handle{};
		Rect m_size{}; 

	public:

		explicit Window(const WindowDesc& desc); 
		virtual ~Window() override;

	
	};

}