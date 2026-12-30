/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern int Units_FindByTagId(int);
int WhatNoEquipSeirei(int tagId) {
    int statusNo = Units_FindByTagId(tagId);
    int spiritNo = -1;
    if (statusNo == -1) {
        return -1;
    }
    {
        unsigned equipped = gGameData->units[statusNo].spiritNo;
        if (equipped != 0) {
            spiritNo = equipped - 1;
        }
    }
    return spiritNo;
}
