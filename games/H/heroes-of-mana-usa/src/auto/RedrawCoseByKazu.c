/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern void DeleteNoAnimeObjOnlyOne(s32);
extern s32 SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void RedrawCoseByKazu(s32 a0) {
    if (gShipScreen->costNumber != 0) {
        DeleteNoAnimeObjOnlyOne(gShipScreen->costNumber);
        gShipScreen->costNumber = 0;
    }
    gShipScreen->costNumber = SetKazuByObj(gShipScreen->cost_u16 * a0, 0xE2, 0x98, 0, 0, 0, 0, 0);
}
