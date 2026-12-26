/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_ov002_020da2a0(...);
void func_ov002_020da6a0(...);

void func_ov002_020db04c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];
    s32 sp0;
    s32 temp_r3;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r11;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r8;
    s8 *var_r6;
    s32 temp_r7;
    s32 temp_r8_2;
    s32 var_r9;
    s8 *var_r0;
    s32 var_r1;
    s32 temp_r2;
    s32 temp_r1_3;
    s32 temp_r2_2;

    arg1--;
    temp_r4  = (s32) (M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0xE18));
    temp_r11 = (s32) (arg2 - 1);
    temp_r5  = (s32) (M2C_FIELD((arg0 + (temp_r11 * 8)), s32 *, 0xE1C));
    if ((temp_r4 > 0) && (temp_r5 > 0)) {
        temp_r0   = (s32) (arg1 * 0x700);
        temp_r1_2 = (s32) (arg0 + 0x18);
        var_r6    = (s8 *) (temp_r1_2 + temp_r0);
        temp_r8   = *(s32 *) var_r6;
        temp_r7   = (s32) ((f32) temp_r8 - 768.0f);
        temp_r8_2 = (s32) ((f32) temp_r8 + 512.0f);
        var_r9    = (s32) (0);
        if (temp_r4 <= 0) {
            return;
        }
        sp0 = (s32) (temp_r11 * 0x700);
        do {
            var_r0 = (s8 *) (arg0 + 0x398 + sp0);
            var_r1 = (s32) (0);
            if (temp_r5 > 0) {
                temp_r2 = (s32) (M2C_FIELD(var_r6, u8 *, 0xD));
            loop_9:
                if ((temp_r2 != 0) && (temp_r2 != M2C_FIELD(var_r0, u8 *, 0xC))) {
                    goto block_21;
                }
                if (((s32) M2C_FIELD(var_r6, s16 *, 4) <= (s32) M2C_FIELD(var_r0, s16 *, 8)) &&
                    ((s32) M2C_FIELD(var_r6, s16 *, 8) >= (s32) M2C_FIELD(var_r0, s16 *, 4)) &&
                    ((s32) M2C_FIELD(var_r6, s16 *, 6) <= (s32) M2C_FIELD(var_r0, s16 *, 0xA)) &&
                    ((s32) M2C_FIELD(var_r6, s16 *, 0xA) >= (s32) M2C_FIELD(var_r0, s16 *, 6)) &&
                    (temp_r3 = M2C_FIELD(var_r0, s32 *, 0), (temp_r7 <= temp_r3)) && (temp_r8_2 >= temp_r3)) {
                    M2C_FIELD(sp4, s32 *, 0) = (s32) ((s32) M2C_FIELD(var_r0, s16 *, 0xE));
                    M2C_FIELD(sp4, s32 *, 4) = (s32) ((s32) M2C_FIELD(var_r0, s16 *, 0x10));
                    temp_r1_3                = (s32) (M2C_FIELD(var_r6, u8 *, 0xC));
                    temp_r2_2                = (s32) (M2C_FIELD(var_r0, u8 *, 0xC));
                    if ((u32) temp_r1_3 <= 0x14U) {
                        func_ov002_020da2a0(arg0, temp_r1_3, temp_r2_2, sp4);
                    } else {
                        func_ov002_020da6a0(arg0, temp_r1_3, temp_r2_2, sp4);
                    }
                } else {
                block_21:
                    var_r1 += 1;
                    var_r0 += 0x1C;
                    if (var_r1 < temp_r5) {
                        goto loop_9;
                    }
                }
            }
            var_r9 += 1;
            var_r6 += 0x1C;
        } while (var_r9 < temp_r4);
    }
}
}
