/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 OS_SleepThread(s32);
s32 SetTrsObjCommand(s32, s32, u32, s32);

s32 TellToChild_VS_Battle_Endding(s32 unused) {
    s32 i;
    u32 result;

    result = (u32) (gBattle->bits_10 * 8) >> 0x1F;
    if (result == 0) {
        i = 5;
        do {
            SetTrsObjCommand(0xA, 0xD, gBattle->vsResult, 0);
            i -= 1;
            gBattle->scriptAwake = 0;
            result               = OS_SleepThread(0);
        } while (i > 0);
    }
    return result;
}
