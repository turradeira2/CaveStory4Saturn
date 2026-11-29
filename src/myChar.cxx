#include <srl.hpp>

#include "myChar.h"

#include "common.h"

MYCHAR gMC;

void InitMyChar(void)
{
    memset(&gMC, 0, sizeof(MYCHAR));
	gMC.cond = 0x80;
	gMC.direct = 2;

	gMC.view.back = 8 * 0x200;
	gMC.view.top = 8 * 0x200;
	gMC.view.front = 8 * 0x200;
	gMC.view.bottom = 8 * 0x200;

	gMC.hit.back = 5 * 0x200;
	gMC.hit.top = 8 * 0x200;
	gMC.hit.front = 5 * 0x200;
	gMC.hit.bottom = 8 * 0x200;

	gMC.life = 3;
	gMC.max_life = 3;
	gMC.unit = 0;
}

void AnimationMyChar(bool bKey);

void ShowMyChar(bool bShow)
{
	if (bShow)
	{
		gMC.cond &= ~2;
	}
	else
	{
		gMC.cond |= 2;
	}
}

/*
void PutMyChar(int fx, int fy)
{
	int arms_offset_y;
	if (!(gMC.cond & 0x80) || gMC.cond & 2)
	{
		return;
	}
	// Draw Weapon
	gMC.rect_arms.left = (gArmsData[gSelectedArms].code % 13) * 24;
	gMC.rect_arms.right = gMC.rect_arms.left + 24;
	gMC.rect_arms.top = (gArmsData[gSelectedArms].code / 13) * 96;
	gMC.rect_arms.bottom = gMC.rect_arms.top + 16;
	
	if (gMC.direct == 2)
	{
		gMC.rect_arms.top += 16;
		gMC.rect_arms.bottom += 16;
	}

	if (gMC.up)
	{
		arms_offset_y = -4;
		gMC.rect_arms.top += 32;
		gMC.rect_arms.bottom += 32;
	}
	else if (gMC.down)
	{
		arms_offset_y = 4;
		gMC.rect_arms.top += 64;
		gMC.rect_arms.bottom += 64;
	}
	else
	{
		arms_offset_y = 0;
	}
	
	if (gMC.ani_no == 1 || gMC.ani_no == 3 || gMC.ani_no == 6 || gMC.ani_no == 8)
	{
		++gMC.rect_arms.top;
	}	

	// to be continued
}

void ActMyChar_Normal(bool bKey)
{
	// Get speeds and accelerations
	int max_move;	// Unused
	int max_dash;
	int gravity1;
	int gravity2;
	int jump;
	int dash1;
	int dash2;
	int resist;

	int a, x;

	if (gMC.cond & 2)
	{
		return;
	}

	if (gMC.flag & 0x100)
	{
		max_dash = 0x32C / 2;
		max_move = 0x5FF / 2;
		gravity1 = 0x50 / 2;
		gravity2 = 0x20 / 2;
		jump = 0x500 / 2;
		dash1 = 0x200 / 6 / 2;
		dash2 = 0x200 / 16 / 2;
		resist = 0x200 / 10 / 2;
	}
	else
	{
		max_dash = 0x32C;
		max_move = 0x5FF;
		gravity1 = 0x50;
		gravity2 = 0x20;
		jump = 0x500;
		dash1 = 0x200 / 6;
		dash2 = 0x200 / 16;
		resist = 0x200 / 10;
	}
	
	// Don't create "?" effect
	gMC.ques = false;
	
	// If can't control player, stop boosting
	if (!bKey)
	{
		gMC.boost_sw = 0;
	}

	// Movement on the ground
	if (gMC.flag & 8 || gMC.flag & 0x10 || gMC.flag & 0x20)
	{
		// Stop boosting and refuel
		gMC.boost_sw = 0;

		if (gMC.equip & EQUIP_BOOSTER_0_8)
		{
			gMC.boost_cnt = 50;
		}
		else if (gMC.equip & EQUIP_BOOSTER_2_0)
		{
			gMC.boost_cnt = 50;
		}
		else
		{
			gMC.boost_cnt = 0;
		}
		
	}
	
}
	*/