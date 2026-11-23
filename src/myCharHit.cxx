#include <srl.hpp>

#include "myCharHit.h"

#include "myChar.h"
#include "main.h"
#include "common.h"

using namespace SRL::Input;

void ResetMyCharFlag(void)
{
    gMC.flag = 0;
}

int JudgeHitMyCharBlock(int x,int y)
{
	Digital port(0);
    int hit = 0;
    
    // Left Wall
    if (gMC.y - gMC.hit.top < (y * 0x10 + 4) * 0x200 && gMC.y + gMC.hit.bottom > (y * 0x10 - 4) * 0x200 && gMC.x - gMC.hit.back < (x * 0x10 + 8) * 0x200 && gMC.x - gMC.hit.back > x * 0x10 * 0x200)
    {
        // Clip
        gMC.x = ((x * 16 + 8) * 512) +gMC.hit.back;

        // Halt momentum
        if (gMC.xm < -0x180)
			gMC.xm = -0x180;
		if (port.IsHeld(Digital::Button::Left)== false && gMC.xm < 0)
			gMC.xm = 0;

        hit |= 1;
    }

    // Right wall
	if (gMC.y - gMC.hit.top < (y * 0x10 + 4) * 0x200
		&& gMC.y + gMC.hit.bottom > (y * 0x10 - 4) * 0x200
		&& gMC.x + gMC.hit.back > (x * 0x10 - 8) * 0x200
		&& gMC.x + gMC.hit.back < x * 0x10 * 0x200)
	{
		// Clip
		gMC.x = ((x * 0x10 - 8) * 0x200) - gMC.hit.back;

		// Halt momentum
		if (gMC.xm > 0x180)
			gMC.xm = 0x180;
		if (!port.IsHeld(Digital::Button::Right) && gMC.xm > 0)
			gMC.xm = 0;

		// Set that a right wall was hit
		hit |= 4;
	}

	// Ceiling
	if (gMC.x - gMC.hit.back < (x * 0x10 + 5) * 0x200
		&& gMC.x + gMC.hit.back > (x * 0x10 - 5) * 0x200
		&& gMC.y - gMC.hit.top < (y * 0x10 + 8) * 0x200
		&& gMC.y - gMC.hit.top > y * 0x10 * 0x200)
	{
		// Clip
		gMC.y = ((y * 0x10 + 8) * 0x200) + gMC.hit.top;

		// Halt momentum
		if (!(gMC.cond & 2) && gMC.ym < -0x200)
			//PutlittleStar();
		if (gMC.ym < 0)
			gMC.ym = 0;

		// Set that a ceiling was hit
		hit |= 2;
	}

	// Floor
	if (gMC.x - gMC.hit.back < (x * 0x10 + 5) * 0x200
		&& gMC.x + gMC.hit.back > ((x * 0x10 - 5) * 0x200)
		&& gMC.y + gMC.hit.bottom > (y * 0x10 - 8) * 0x200
		&& gMC.y + gMC.hit.bottom < y * 0x10 * 0x200)
	{
		// Clip
		gMC.y = ((y * 0x10 - 8) * 0x200) - gMC.hit.bottom;

		// Halt momentum
		if (gMC.ym > 0x400)
			//PlaySoundObject(23, SOUND_MODE_PLAY);
		if (gMC.ym > 0)
			gMC.ym = 0;

		// Set that a floor was hit
		hit |= 8;
	}

	return hit;
}
