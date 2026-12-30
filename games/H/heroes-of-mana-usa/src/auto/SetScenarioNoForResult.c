/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetScenarioNoForResult(s32 scenarioNo) {
    void *result2;

    result2                         = (void *) gGameData->result;
    M2C_FIELD(result2, s32 *, 0x10) = ((M2C_FIELD(result2, s32 *, 0x10) & ~0x3FC00000) | ((u32) (scenarioNo << 0x18) >> 2));
}
