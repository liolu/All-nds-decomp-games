/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetCountCallByUnitBaseNo(s32 unitBaseNo) {
    return GET_BITS(M2C_FIELD((((s32) gGameData->save) + (unitBaseNo * 4)), s32 *, 0xCCC), 0, 10);
}
