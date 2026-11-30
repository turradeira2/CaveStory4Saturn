#include "keyControl.h"

#include <srl.hpp>

using namespace SRL::Input;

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

long gKeyLeft = KEY_LEFT;
long gKeyUp = KEY_UP;
long gKeyRight = KEY_RIGHT;
long gKeyDown = KEY_DOWN;

Digital port(0);

void UpdateKeyControl(void)
{
    gKey = 0;
    if(port.IsConnected())
	{
		if(port.IsHeld(Digital::Button::Up))
		{
			gKey |= KEY_UP;
		}
		if(port.IsHeld(Digital::Button::Down))
    	{
            gKey |= KEY_DOWN;	
    	}
    	if(port.IsHeld(Digital::Button::Left))
    	{
    	    gKey |= KEY_LEFT;
    	}
    	if(port.IsHeld(Digital::Button::Right))
    	{
    	    gKey |= KEY_RIGHT;
    	}
        if (port.IsHeld(Digital::Button::A))
        {
            gKey |= KEY_Z;
        }
        if (port.IsHeld(Digital::Button::B))
        {
            gKey |= KEY_Z;
        }
        if (port.IsHeld(Digital::Button::C))
        {
            gKey |= KEY_ARMS;
        }
        if (port.IsHeld(Digital::Button::X))
        {
            gKey |= KEY_ARMSREV;
        }
        if (port.IsHeld(Digital::Button::Y))
        {
            gKey |= KEY_ITEM;
        }
        if (port.IsHeld(Digital::Button::Z))
        {
            gKey |= KEY_MAP;
        }
        if (port.IsHeld(Digital::Button::START))
        {
            gKey |= KEY_MAP;
        }
        if (port.IsHeld(Digital::Button::L))
        {
            gKey |= KEY_L;
        }
        if (port.IsHeld(Digital::Button::A))
        {
            gKey |= KEY_SHIFT;
        }
	}
    GetTrg();
}

void GetTrg(void)
{
	static int key_old = 0;
	gKeyTrg = gKey &  ~key_old;
	//gKeyTrg = gKey & gKeyTrg;
	key_old = gKey;
}
