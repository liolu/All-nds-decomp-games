/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0206aa00(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_lr;
    u8 *temp_r0;
    u8 *temp_r2;
    u32 cur;
    s32 sh;

    if (arg1 == 0) {
        return;
    }
    temp_lr                   = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | (1 << temp_lr));
    if (arg2 == 0) {
        return;
    }
    temp_r0               = (u8 *) arg0 + 0x32;
    temp_r2               = temp_r0 + 0x100;
    cur                   = temp_r2[temp_lr >> 3];
    sh                    = temp_lr & 7;
    temp_r2[temp_lr >> 3] = (u8) (cur | (1 << sh));
}
