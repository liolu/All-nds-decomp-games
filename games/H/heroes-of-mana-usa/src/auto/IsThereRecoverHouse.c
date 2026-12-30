/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 IsThereRecoverHouse(s32 kuniNo) {
    s32 result;

    if (GET_BITS(M2C_FIELD(((kuniNo * 0x2D0) + ((s32) gGameData->nations)), s32 *, 0x23C), 0, 4) == 2) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
