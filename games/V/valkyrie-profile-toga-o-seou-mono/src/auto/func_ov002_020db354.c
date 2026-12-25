/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020db354(s32 arg0, s32 arg1, void *arg2, s8 arg3, u8 arg4) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7;
    void *temp_r0;

    temp_ip = arg1 - 1;
    temp_r1 = arg0 + 0xE18;
    temp_lr = *(s32 *) ((s8 *) temp_r1 + (temp_ip * 8));
    if (temp_lr >= 0x20) {
        return 0;
    }
    temp_r6                             = (temp_ip * 0x700) + (arg0 + 0x18);
    temp_r5                             = temp_lr * 0x1C;
    *(s32 *) ((s8 *) temp_r6 + temp_r5) = M2C_FIELD(arg2, s32 *, 0x10);
    temp_r0                             = temp_r6 + temp_r5;
    M2C_FIELD(temp_r0, s8 *, 0xC)       = arg3;
    M2C_FIELD(temp_r0, u8 *, 0xD)       = arg4;
    M2C_FIELD(temp_r0, s16 *, 0xE)      = (s16) ((s32) M2C_FIELD(arg2, s32 *, 0) >> 0xC);
    M2C_FIELD(temp_r0, s16 *, 0x10)     = (s16) ((s32) M2C_FIELD(arg2, s32 *, 4) >> 0xC);
    temp_r7                             = M2C_FIELD(arg2, s32 *, 8);
    temp_r3   = (temp_r7 * (M2C_FIELD(arg2, s8 *, 0x14) + M2C_FIELD(arg2, u8 *, 0x16))) + M2C_FIELD(arg2, s32 *, 0);
    temp_r4   = (s32) ((M2C_FIELD(arg2, s8 *, 0x14) * temp_r7) + M2C_FIELD(arg2, s32 *, 0)) >> 0xC;
    temp_r3_2 = temp_r3 >> 0xC;
    if (temp_r4 < (s32) (temp_r3 >> 0xC)) {
        M2C_FIELD(temp_r0, s16 *, 4) = (s16) temp_r4;
        M2C_FIELD(temp_r0, s16 *, 8) = (s16) temp_r3_2;
    } else {
        M2C_FIELD(temp_r0, s16 *, 4) = (s16) temp_r3_2;
        M2C_FIELD(temp_r0, s16 *, 8) = (s16) temp_r4;
    }
    temp_r6_3 = M2C_FIELD(arg2, s32 *, 0xC);
    temp_r2   = (temp_r6_3 * (M2C_FIELD(arg2, s8 *, 0x15) + M2C_FIELD(arg2, u8 *, 0x17))) + M2C_FIELD(arg2, s32 *, 4);
    temp_r3_3 = (s32) ((M2C_FIELD(arg2, s8 *, 0x15) * temp_r6_3) + M2C_FIELD(arg2, s32 *, 4)) >> 0xC;
    temp_r2_2 = temp_r2 >> 0xC;
    if (temp_r3_3 < (s32) (temp_r2 >> 0xC)) {
        M2C_FIELD(temp_r0, s16 *, 6)   = (s16) temp_r3_3;
        M2C_FIELD(temp_r0, s16 *, 0xA) = (s16) temp_r2_2;
    } else {
        M2C_FIELD(temp_r0, s16 *, 6)   = (s16) temp_r2_2;
        M2C_FIELD(temp_r0, s16 *, 0xA) = (s16) temp_r3_3;
    }
    *(s32 *) ((s8 *) temp_r1 + (temp_ip * 8)) = temp_lr + 1;
    return 1;
}
