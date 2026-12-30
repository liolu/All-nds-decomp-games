/* compiler: 2.0/sp1p5 -profile */
/* MATCH 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetShipAooSt(s32 nationNo) {
    GameData *gameData = gGameData;
    u16 *tail          = (u16 *) (((u8 *) gameData->nations) + nationNo * 0x2d0 + 0x200);
    s32 objNo;
    Unit *ship;
    u32 leader = tail[0xae / 2];
    if (leader == 0xFFFF) {
        return 0;
    }
    if (!gameData->units[leader].used) {
        return 0;
    }
    objNo = gameData->units[leader].unitObjNo;
    if (objNo == -1) {
        return 0;
    }
    ship = &gUnits[objNo];
    if (!ship->active) {
        return 0;
    }
    if (!ship->isShip) {
        return 0;
    }
    return ship;
}
