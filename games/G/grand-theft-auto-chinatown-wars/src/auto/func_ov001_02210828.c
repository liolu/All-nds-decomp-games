/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02135d3c();
s32 func_02143940();
s32 func_02136ea8();
void func_0213d424();
extern M2C_UNK data_ov001_022196c0;
extern M2C_UNK data_ov001_022196c4;
extern s32 data_ov001_0221d920;
void func_ov001_02210828(s32 arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0_2;
    s32 sp14[33];
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    M2C_UNK *new_var;
    s32 var_r5_2;
    u8 temp_r0;
    u8 temp_r6_2;
    void *temp_r6;
    sp0  = arg0;
    sp10 = data_ov001_0221d920 + 0x1300;
    func_02135d3c(data_ov001_0221d920 + 0xF00, 0x400);
    spC = 0;
    if (((s32) (*((u16 *) (((s8 *) arg0) + 0xE)))) <= 0) {
        return;
    }
    sp8 = sp0;
    sp4 = sp0;
loop_3:
    temp_r6 = *((void **) (((s8 *) sp8) + 0x10));

    if (((*((u8 *) (((s8 *) temp_r6) + 0xC))) != 0) && ((*((u16 *) (((s8 *) temp_r6) + 0x3C))) == 0)) {
        var_r5 = sp10;
        var_r4 = 0;
    loop_6:
        if (func_02143940((s32) (temp_r6 + 4), var_r5 + 0x20, 6) != 0) {
            var_r4 += 1;
            var_r5 += 0x2A;
            if (var_r4 < 0x14) {
                goto loop_6;
            }
        }

        if (var_r4 == 0x14) {
            new_var  = &data_ov001_022196c4;
            var_r5_2 = sp10;
            var_r4   = 0;
        loop_10:
            if (func_02143940(var_r5_2 + 0x20, (s32) new_var, 6) != 0) {
                var_r4 += 1;
                var_r5_2 += 0x2A;
                if (var_r4 < 0x14) {
                    goto loop_10;
                }
            }

            if (var_r4 != 0x14) {
                goto block_13;
            }
        } else {
        block_13:
            temp_r7 = sp10 + (var_r4 * 0x2A);

            func_02136ea8((s32) (temp_r6 + 4), temp_r7 + 0x20, 6);
            func_02136ea8((s32) (temp_r6 + 0xC), temp_r7, 0x20);
            *((u16 *) (((s8 *) temp_r7) + 0x26)) = (u16) (*((u16 *) (((s8 *) sp4) + 0x50)));
            if (!(0x10 & (*((u16 *) (((s8 *) temp_r6) + 0x2C))))) {
                *((s8 *) (((s8 *) temp_r7) + 0x28)) = 0;
            } else {
                *((s8 *) (((s8 *) temp_r7) + 0x28)) = 1;
                func_0213d424((s32) sp14, (s32) temp_r6);
                temp_r6_2 = *((u8 *) sp14);
                var_r4_2  = 0;
                if (((s32) temp_r6_2) > 0) {
                    temp_r6 = sp14;
                loop_17:
                    temp_r0 = *((u8 *) (4 + ((s8 *) temp_r6)));

                    if (temp_r0 == 0x30) {
                        *((s8 *) (((s8 *) temp_r7) + 0x28)) = 2;
                    } else if (((temp_r0 == 0xDD) && (((u32) (*((u8 *) (((s8 *) temp_r6) + 5)))) >= 4U)) &&
                               (func_02143940(*((s32 *) (((s8 *) temp_r6) + 8)), (s32) (&data_ov001_022196c0), 4) == 0)) {
                        *((s8 *) (((s8 *) temp_r7) + 0x28)) = 2;
                    } else {
                        var_r4_2 += 1;
                        temp_r6 += 8;
                        if (var_r4_2 < ((s32) temp_r6_2)) {
                            goto loop_17;
                        }
                    }
                }
            }
            goto block_24;
        }
    } else {
    block_24:
        sp8 += 4;

        sp4 += 2;
        spC = (temp_r0_2 = spC + 1);
        if (temp_r0_2 < ((s32) (*((u16 *) (0xE + ((s8 *) sp0)))))) {
            goto loop_3;
        }
    }
}
