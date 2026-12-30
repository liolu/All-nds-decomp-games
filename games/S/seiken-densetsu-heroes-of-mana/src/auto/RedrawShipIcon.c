/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 PutShipIcon(s32, u16, s32, s32);
s32 deleteShipIcon(s32);

void RedrawShipIcon(s32 unused) {
    deleteShipIcon(unused);
    PutShipIcon(0, M2C_FIELD(((gBattle->myNation * 0x2D0) + ((s32) gGameData->nations)), u16 *, 0x2AE), 0x14, 0xAC);
}
