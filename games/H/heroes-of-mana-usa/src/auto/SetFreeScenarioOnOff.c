/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetFreeScenarioOnOff(s32 no, s32 on) {
    if (no < 0x32) {
        if (on != 0) {
            gGameData->save->freeBattleBits[no >> 5] |= 1 << (no & 0x1F);
        } else {
            gGameData->save->freeBattleBits[no >> 5] &= ~(1 << (no & 0x1F));
        }
    }
}
