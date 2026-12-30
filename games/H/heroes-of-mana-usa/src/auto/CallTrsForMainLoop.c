/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CallTrsForLoop(s32);
s32 PutWirelessLevel(u32);

s32 CallTrsForMainLoop(s32 param) {
    s32 result;
    u32 isMultiplayer;

    result        = CallTrsForLoop(param);
    isMultiplayer = (u32) (gBattle->bits_10 * 4) >> 0x1F;
    if (isMultiplayer != 0) {
        PutWirelessLevel(isMultiplayer);
    }
    return result;
}
