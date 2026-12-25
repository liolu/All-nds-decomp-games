/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020db234(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, u8 arg5, u8 arg6) {
    s32 temp_ip;
    s32 temp_r1;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    void *temp_r0;

    temp_r6 = arg1 - 1;
    temp_r1 = arg0 + 0xE18 + (temp_r6 * 8);
    temp_ip = *(s32 *) ((s8 *) temp_r1 + (arg2 * 4));
    if (temp_ip >= 0x20) {
        return 0;
    }
    temp_r7                               = (arg2 * 0x380) + ((temp_r6 * 0x700) + (arg0 + 0x18));
    temp_r6_2                             = temp_ip * 0x1C;
    *(s32 *) ((s8 *) temp_r7 + temp_r6_2) = M2C_FIELD(arg4, s32 *, 0x58);
    temp_r0                               = temp_r7 + temp_r6_2;
    M2C_FIELD(temp_r0, u8 *, 0xC)         = arg5;
    M2C_FIELD(temp_r0, u8 *, 0xD)         = arg6;
    M2C_FIELD(temp_r0, s16 *, 0xE)        = (s16) ((s32) (M2C_FIELD(arg4, s32 *, 0x68) + M2C_FIELD(arg4, s32 *, 0x40)) >> 0xC);
    M2C_FIELD(temp_r0, s16 *, 0x10)       = (s16) ((s32) (M2C_FIELD(arg4, s32 *, 0x6C) + M2C_FIELD(arg4, s32 *, 0x44)) >> 0xC);
    temp_r4                               = M2C_FIELD(arg4, s32 *, 0x40) +
              ((M2C_FIELD(arg4, s32 *, 0x48) * (M2C_FIELD(arg3, s8 *, 0) + M2C_FIELD(arg3, u8 *, 2))) +
               M2C_FIELD(arg4, s32 *, 0x68));
    temp_r5 = (s32) (M2C_FIELD(arg4, s32 *, 0x40) +
                     ((M2C_FIELD(arg3, s8 *, 0) * M2C_FIELD(arg4, s32 *, 0x48)) + M2C_FIELD(arg4, s32 *, 0x68))) >>
              0xC;
    temp_r4_2 = temp_r4 >> 0xC;
    if (temp_r5 < (s32) (temp_r4 >> 0xC)) {
        M2C_FIELD(temp_r0, s16 *, 4) = (s16) temp_r5;
        M2C_FIELD(temp_r0, s16 *, 8) = (s16) temp_r4_2;
    } else {
        M2C_FIELD(temp_r0, s16 *, 4) = (s16) temp_r4_2;
        M2C_FIELD(temp_r0, s16 *, 8) = (s16) temp_r5;
    }
    temp_r4_3 = (s32) (M2C_FIELD(arg4, s32 *, 0x44) +
                       ((M2C_FIELD(arg3, s8 *, 1) * M2C_FIELD(arg4, s32 *, 0x4C)) + M2C_FIELD(arg4, s32 *, 0x6C))) >>
                0xC;
    temp_r3_2 = M2C_FIELD(arg4, s32 *, 0x44) +
                    ((M2C_FIELD(arg4, s32 *, 0x4C) * (M2C_FIELD(arg3, s8 *, 1) + M2C_FIELD(arg3, u8 *, 3))) +
                     M2C_FIELD(arg4, s32 *, 0x6C)) >>
                0xC;
    if (temp_r4_3 < (s32) (M2C_FIELD(arg4, s32 *, 0x44) +
                               ((M2C_FIELD(arg4, s32 *, 0x4C) * (M2C_FIELD(arg3, s8 *, 1) + M2C_FIELD(arg3, u8 *, 3))) +
                                M2C_FIELD(arg4, s32 *, 0x6C)) >>
                           0xC)) {
        M2C_FIELD(temp_r0, s16 *, 6)   = (s16) temp_r4_3;
        M2C_FIELD(temp_r0, s16 *, 0xA) = (s16) temp_r3_2;
    } else {
        M2C_FIELD(temp_r0, s16 *, 6)   = (s16) temp_r3_2;
        M2C_FIELD(temp_r0, s16 *, 0xA) = (s16) temp_r4_3;
    }
    *(s32 *) ((s8 *) temp_r1 + (arg2 * 4)) = temp_ip + 1;
    return 1;
}
