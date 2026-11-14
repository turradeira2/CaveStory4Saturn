#include <srl.hpp>

#include "mapName.h"

#include "common.h"

mapName gMapName;

static RECT rc = {0,0, 160,12};

void ReadyMapName(const char *str)
{
    int a;
    unsigned char presentText[] = {
        // "  Studio Pixel presents"
		' ' - 1,
		' ' - 1,
		'S' - 1,
		't' - 1,
		'u' - 1,
		'd' - 1,
		'i' - 1,
		'o' - 1,
		' ' - 1,
		'P' - 1,
		'i' - 1,
		'x' - 1,
		'e' - 1,
		'l' - 1,
		' ' - 1,
		'p' - 1,
		'r' - 1,
		'e' - 1,
		's' - 1,
		'e' - 1,
		'n' - 1,
		't' - 1,
		's' - 1,
        0xFF
    };

    // Reset map name flags
	gMapName.flag = FALSE;
	gMapName.wait = 0;
}