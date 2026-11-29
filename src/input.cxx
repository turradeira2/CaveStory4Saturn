#include "input.h"

#include <srl.hpp>

#include "common.h"

using namespace SRL::Input;

static int joystick_neutral_x = 0;
static int joystick_neutral_y = 0;

long gKey;
long gKeyTrg;

long gKeyJump = KEY_Z;
long gKeyShot = KEY_X;
long gKeyArms = KEY_ARMS;
long gKeyArmsRev = KEY_ARMSREV;
long gKeyItem = KEY_ITEM;
long gKeyMap = KEY_MAP;

long gKeyOk = KEY_Z;
long gKeyCancel = KEY_X;

bool gKeyLeft;
bool gKeyUp;
bool gKeyRight;
bool gKeyDown;

bool initInput()
{
    Digital port(0);
    if(port.IsConnected())
		{
			if(port.IsHeld(Digital::Button::Up))
			{
				gKeyUp = true;
			}
			if(port.IsHeld(Digital::Button::Down))
        	{
                gKeyDown = true;            	
        	}
        	if(port.IsHeld(Digital::Button::Left))
        	{
                gKeyLeft = true; 
        	}
        	if(port.IsHeld(Digital::Button::Right))
        	{
                gKeyLeft = true;  
        	}
		}
}

void GetTrg(void)
{
    static int key_old;
    gKeyTrg = gKey ^ key_old;
	gKeyTrg = gKey & gKeyTrg;
	key_old = gKey;
}