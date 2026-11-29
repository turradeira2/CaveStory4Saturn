#include "game.h"

#include <srl.hpp>

#include "common.h"
#include "main.h"
#include "caret.h"
#include "draw.h"
#include "mapName.h"
#include "myChar.h"
#include "myCharHit.h"
#include "sound.h"
#include "stage.h"
#include "vdp2.h"

using namespace SRL::Math;

SRL::Math::Random<int> gRandom(12345);

int g_GameFlags;
int gCounter;

static bool bContinue;

int GetRandom(int min, int max)
{
    return gRandom.GetNumber(min,max);
}
/*
void PutNumber4(int x, int y, int value, bool bZero)
{
    // Define rects
	RECT rcClient = {0, 0, WINDOW_WIDTH, WINDOW_HEIGHT};

    RECT rect[10] = {
		{0, 56, 8, 64},
		{8, 56, 16, 64},
		{16, 56, 24, 64},
		{24, 56, 32, 64},
		{32, 56, 40, 64},
		{40, 56, 48, 64},
		{48, 56, 56, 64},
		{56, 56, 64, 64},
		{64, 56, 72, 64},
		{72, 56, 80, 64},
	};

    // Digits
	int tbl[4] = {1000, 100, 10, 1};

	int a;
	int sw;
	int offset;

    // Limit value
	if (value > 9999)
		value = 9999;

	// Go through number and draw digits
	offset = 0;
	sw = 0;
    while (offset < 4)
    {
        
        // Get the digit that this is
		a = 0;

        while (value >= tbl[offset])
		{
			value -= tbl[offset];
			++a;
			++sw;
		}

        // Go to next digit
		++offset;
    }
    
}

static int ModeOpening(void)
{
    int frame_x;
	int frame_y;
	unsigned int wait;

	InitNpChar();
	InitCaret();
	InitStar();
	InitFade();
	InitFlash();
	InitBossLife();
	ChangeMusic(MUS_SILENCE);
	TransferStage(72, 100, 3, 3);
	SetFrameTargetMyChar(16);
	SetFadeMask();

    // Reset cliprect and flags
	grcGame.left = 0;

    g_GameFlags = 3;

	//CutNoise();

    wait = 0;
	while (wait < 500)
	{
		// Increase timer
		++wait;

		// Get pressed keys
		GetTrg();

		//Escape menu (Start) 
		// Update everything
		ActNpChar();
		ActBossChar();
		ActBack();
		ResetMyCharFlag();
		HitMyCharMap();
		HitMyCharNpChar();
		HitMyCharBoss();
		HitNpCharMap();
		HitBossMap();
		HitBossBullet();
		ActCaret();
		MoveFrame3();
		ProcFade();

		// Draw everything
		CortBox(&grcFull, 0x000000);

		GetFramePosition(&frame_x, &frame_y);
		PutBack(frame_x, frame_y);
		PutStage_Back(frame_x, frame_y);
		PutBossChar(frame_x, frame_y);
		PutNpChar(frame_x, frame_y);
		PutMapDataVector(frame_x, frame_y);
		PutStage_Front(frame_x, frame_y);
		PutFront(frame_x, frame_y);
		PutCaret(frame_x, frame_y);
		PutFade();

		// Update Text Script
		switch (TextScriptProc())
		{
			case enum_ESCRETURN_exit:
				return 0;

			case enum_ESCRETURN_restart:
				return 1;
		}

		PutMapName(FALSE);
		PutTextScript();
		PutFramePerSecound();

		if (!Flip_SystemTask())
			return 0;

		++gCounter;
	}	
}
*/