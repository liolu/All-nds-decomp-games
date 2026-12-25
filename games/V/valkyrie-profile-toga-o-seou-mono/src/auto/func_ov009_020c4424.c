/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_ov009_020c57b0();
s32 func_ov009_020c7080();
typedef struct {
    u8 f : 1;
} BF_u8_0_1;

s8 *func_ov009_020c4424(s32 arg0, s8 *arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_ip;
    u32 temp_r0_3;
    s8 *temp_r0;
    s32 temp_r1;
    s32 var_r1;
    s8 *var_r11;
    s32 var_r2;
    s32 temp_r3;
    s8 *temp_r3_2;
    s32 temp_r4;
    s32 temp_r5;
    u32 var_r6;
    u32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    u32 temp_r7_2;
    s32 temp_r8_2;
    s32 var_r8;
    s8 *temp_r8;

    var_r11 = NULL;
    sp0     = (M2C_UNK) (arg1);
    var_r7  = 0;
    var_r6  = (u32) (-1U);
    temp_r5 = M2C_FIELD(arg1, s32 *, 0) + 0x800;
    temp_r4 = M2C_FIELD(arg1, s32 *, 4) + 0x800;
    do {
        temp_r0 = ((s8 **) ((s8 *) arg0 + 0xC0))[var_r7];
        if ((temp_r0 != 0) && ((((BF_u8_0_1 *) ((s8 *) (temp_r0) + (0xAA)))->f) == 0)) {
            func_ov009_020c57b0(temp_r0);
        }
        var_r7 += 1;
    } while (var_r7 < 0x19);
    var_r7_2 = 0;
    do {
        temp_r8 = ((s8 **) ((s8 *) arg0 + 0xC0))[var_r7_2];
        if (temp_r8 != 0) {
            if (arg2 != 0) {
                var_r1 = 0;
                if ((M2C_FIELD(temp_r8, u8 *, 0xCD) != 0) && (M2C_FIELD(temp_r8, u8 *, 0xCD) != 5)) {
                    var_r1 = 1;
                }
                if (var_r1 != 0) {
                    goto block_14;
                }
            } else if (M2C_FIELD(temp_r8, u8 *, 0xCD) != 0) {
            block_14:
                if (func_ov009_020c7080(temp_r8, sp0) != 0) {
                    temp_r3 = (temp_r4 >> 0xC) -
                              ((s32) (M2C_FIELD(temp_r8, s32 *, 0x44) + M2C_FIELD(temp_r8, s32 *, 0xC8) + 0x800) >> 0xC);
                    temp_r1 = (temp_r5 >> 0xC) -
                              ((s32) (M2C_FIELD(temp_r8, s32 *, 0x40) + M2C_FIELD(temp_r8, s32 *, 0xC4) + 0x800) >> 0xC);
                    temp_r0_3 = (u32) ((temp_r1 * temp_r1) + (temp_r3 * temp_r3));
                    if (temp_r0_3 < var_r6) {
                        var_r11 = temp_r8;
                        var_r6  = (u32) (temp_r0_3);
                    }
                }
            }
        }
        var_r7_2 += 1;
    } while (var_r7_2 < 0x19);
    if (var_r11 == 0) {
        var_r6_2 = (u32) (-1U);
        for (var_r2 = 0; var_r2 < 0x19; var_r2 += 1) {
            temp_r3_2 = ((s8 **) ((s8 *) arg0 + 0xC0))[var_r2];
            if (temp_r3_2 != 0) {
                if (arg2 != 0) {
                    var_r8 = 0;
                    if ((M2C_FIELD(temp_r3_2, u8 *, 0xCD) != 0) && (M2C_FIELD(temp_r3_2, u8 *, 0xCD) != 5)) {
                        var_r8 = 1;
                    }
                    if (var_r8 != 0) {
                        goto block_28;
                    }
                } else if (M2C_FIELD(temp_r3_2, u8 *, 0xCD) != 0) {
                block_28:
                    temp_ip   = (temp_r4 >> 0xC) - ((s32) (M2C_FIELD(temp_r3_2, s32 *, 0x44) + 0x800) >> 0xC);
                    temp_r8_2 = (temp_r5 >> 0xC) - ((s32) (M2C_FIELD(temp_r3_2, s32 *, 0x40) + 0x800) >> 0xC);
                    temp_r7_2 = (u32) ((temp_r8_2 * temp_r8_2) + (temp_ip * temp_ip));
                    if (temp_r7_2 < var_r6_2) {
                        var_r11  = temp_r3_2;
                        var_r6_2 = (u32) (temp_r7_2);
                    }
                }
            }
        }
    }
    return (s8 *) (var_r11);
}
