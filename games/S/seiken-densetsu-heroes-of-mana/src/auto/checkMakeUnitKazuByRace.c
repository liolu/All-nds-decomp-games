/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern u8 gMakeUnitTable[];
s32 GetNowUnitKazuByUnitType(Nation *, s32);

s32 checkMakeUnitKazuByRace(u32 idx) {
    u32 race;
    u32 ut;
    Nation *nation;
    s32 r4;
    race   = gShipScreen->nation;
    ut     = gMakeUnitTable[idx];
    nation = &gGameData->nations[race];
    r4     = nation->unitTypeSettings[ut].maxUnits;
    if (r4 != 0) {
        r4 -= GetNowUnitKazuByUnitType(nation, ut);
        if (r4 < 0) {
            r4 = 0;
        }
    } else {
        r4 = 0x19;
    }
    return r4 >= 1 ? 1 : 0;
}
