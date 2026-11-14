#include <srl.hpp>

#include "myCharHit.h"

#include "myChar.h"
#include "common.h"

void ResetMyCharFlag(void)
{
    gMC.flag = 0;
}
/*
int JudgeHitMyCharBlock(int x,int y)
{
    int hit = 0;
    
    // Left Wall
    if (gMC.y - gMC.hit.top < (y * 0x10 + 4) * 0x200 && gMC.y + gMC.hit.bottom > (y * 0x10 - 4) * 0x200 && gMC.x - gMC.hit.back < (x * 0x10 + 8) * 0x200 && gMC.x - gMC.hit.back > x * 0x10 * 0x200)
    {
        // Clip
        gMC.x = ((x * 16 + 8) * 512) +gMC.hit.back;

        // Halt momentum
        if (gMC.xm < -0x180)
			gMC.xm = -0x180;
		if (!(gKey & gKeyLeft) && gMC.xm < 0)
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
		if (!(gKey & gKeyRight) && gMC.xm > 0)
			gMC.xm = 0;

		// Set that a right wall was hit
		hit |= 4;
	}
}
*/