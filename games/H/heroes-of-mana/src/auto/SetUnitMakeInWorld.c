/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"
s32 GetShisetuNo(void *);
void MakeUnitOne(Nation *, s32);
void SetUnitMakeInWorld(void *self, s32 a, s32 b) {
    s32 s = GetShisetuNo(self);
    if (s != -1) {
        gGameData->nations[gShipScreen->nation].facilities[s].queuedUnits = b;
        if (gGameData->nations[gShipScreen->nation].facilities[s].state == 2) {
            while (1) {
                MakeUnitOne(&gGameData->nations[gShipScreen->nation], a);
                if (gGameData->nations[gShipScreen->nation].facilities[s].queuedUnits == 0) {
                    break;
                }
                gGameData->nations[gShipScreen->nation].facilities[s].queuedUnits -= 1;
            }
        }
    }
}
