/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetFreeScenarioOnOff(s32 idx) {
    return (gGameData->save->freeBattleBits[idx >> 5] >> (idx & 0x1F)) & 1;
}
