/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void SetTrsObjCommand(s32, s32, s32, s32);
s16 GetHouseBuildSpeed(Nation *, s32);
void BuildHouse(Nation *, s32);

void SetFactoryMakeInWorld(s32 a, s32 b) {
    s32 save;
    if (gBattle->isMultiplayer && gBattle->isChild) {
        save = a;
        SetTrsObjCommand(3, gShipScreen->nation, a, b);
        if (a >= 8) {
            a = 8;
        }
        gGameData->nations[gShipScreen->nation].facilities[a].state        = 1;
        gGameData->nations[gShipScreen->nation].facilities[a].position     = b;
        gGameData->nations[gShipScreen->nation].facilities[a].progress_s16 = 0;
        gGameData->nations[gShipScreen->nation].facilities[a].duration_s16 =
            GetHouseBuildSpeed(&gGameData->nations[gShipScreen->nation], save);
    } else {
        BuildHouse(&gGameData->nations[gShipScreen->nation], a);
        if (a >= 8) {
            a = 8;
        }
        gGameData->nations[gShipScreen->nation].facilities[a].position = b;
    }
}
