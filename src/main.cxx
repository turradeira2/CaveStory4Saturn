#include <srl.hpp>

#include "main.h"

#include "common.h"
#include "vdp2.h"
#include "keyControl.h"

#define WINDOW_WIDTH 320
#define WINDOW_HEIGHT 240

using namespace SRL::Types;
using namespace SRL::Math::Types;
using namespace SRL::Input;
using namespace SRL::Tilemap;

// Main program entry
int main(int argc, char *argv[])
{
	size_t highram, lowram;
	size_t highram_total, lowram_total;
	initVDP2();
	highram_total = SRL::Memory::HighWorkRam::GetSize();
	lowram_total = SRL::Memory::LowWorkRam::GetSize();
	
	SRL::Debug::Print(1,1,"Cave Story for Sega Saturn Port Test");
	
	//Digital port(0);
	
	while (1)
	{
		showTest();
		highram = SRL::Memory::HighWorkRam::GetUsedSpace();
		lowram = SRL::Memory::LowWorkRam::GetUsedSpace();
		SRL::Debug::Print(1,2,"HIGHRAM %u / %u bytes",highram,highram_total);
		SRL::Debug::Print(1,3,"LOWRAM %u / %u bytes",lowram,lowram_total);

		UpdateKeyControl();
		GetTrg();
		
		if(SRL::Cd::IsTrayOpen())
		{
			SYS_Exit(0);
		}

		SRL::Core::Synchronize();
	}
    return 0;
}