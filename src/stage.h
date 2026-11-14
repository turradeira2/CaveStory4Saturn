#pragma once

#include "common.h"

typedef struct stage
{
    /* data */
    char parts[32];
    char map[32];
    int bkType; //4bytes
    char back[32];
    char npc[32];
    char boss[32]; //32bytes
    signed char boss_no; //8 bytes
    char name[32]; //32 byte
    //197 byte total per entry

}stage;
