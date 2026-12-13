#pragma once
#include <DX3D/Core/Logger.h>

namespace dx3d {

	//easier way of logging messages that way it doesnt produce build up and lower proformance 
#define DX3DGraphicsLogErrorAndThrow(hr, message)\
	{\
	auto res = (hr);\
	if (FAILED(res))\
		DX3DLogErrorAndThrow(message);\
	}
}



