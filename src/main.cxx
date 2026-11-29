#include <srl.hpp>

#include "main.h"

#include "common.h"
#include "vdp2.h"
#include "input.h"

#define WINDOW_WIDTH 320
#define WINDOW_HEIGHT 240

using namespace SRL::Types;
using namespace SRL::Math::Types;
using namespace SRL::Input;
using namespace SRL::Tilemap;

// Main program entry
int main(int argc, char *argv[])
{
	initVDP2();
	
	SRL::Debug::Print(1,1,"Cave Story for Sega Saturn Port Test");
	
	//Digital port(0);

	showTest();
	
	while (1)
	{
		initInput();
		if (gKeyDown)
		{
			SRL::Debug::Print(2,1,"DOWN");
		}
		
		/*
		if(port.IsConnected())
		{
			if(port.IsHeld(Digital::Button::Up))
			{
				
			}
			if(port.IsHeld(Digital::Button::Down))
        	{
            	
        	}
        	if(port.IsHeld(Digital::Button::Left))
        	{
        	    
        	}
        	if(port.IsHeld(Digital::Button::Right))
        	{
        	    
        	}
		}

		*/
		if(SRL::Cd::IsTrayOpen())
		{
			SYS_Exit(0);
		}

		SRL::Core::Synchronize();
	}
    return 0;
}