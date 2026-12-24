/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov096_0222500c();
void func_020a3818();
void func_02001970();
void func_020a1694();
s32 func_020aa618();
s32 func_ov096_02225010();
s32 func_020a74d8();
s32 func_020a68fc();
s32 func_ov096_022251d8();
extern M2C_UNK data_ov096_02227af0;

void func_ov096_022274d0(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4;
    s32 sp0;
    M2C_UNK *var_r6;
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x7F4) != 0) {
        sp4    = arg0;
        sp4    = arg0 + 0x1C;
        sp0    = arg0;
        var_r6 = &data_ov096_02227af0;
        var_r4 = 0;
        sp0    = arg0 + 0xAC;
        do {
            if (*(u8 *) func_ov096_0222500c(sp0, var_r4) != 0) {
                func_020a3818((s32) sp10, (s32) var_r6);
                func_02001970((s32) spC, 0x6000);
                func_020a1694(arg0 + 0x1F0, (s32) sp10, (s32) spC);
                func_02001970((s32) sp8, 0x1000);
                if ((func_020aa618(arg0 + 0x1F0, arg1, (s32) sp8) != 0) &&
                    (func_020a74d8(func_ov096_02225010(sp4, var_r4)) != 0) &&
                    (func_020a68fc(func_ov096_02225010(sp4, var_r4)) > 0x5A)) {
                    temp_r0 = M2C_FIELD(arg1, s32 *, 0xC);
                    if ((temp_r0 == 0) || (temp_r0 == 3)) {
                        temp_r0_2 = (s32 *) func_ov096_022251d8(arg0 + 0x1A8, var_r4);
                        *temp_r0_2 += 0xA;
                    } else if (temp_r0 == 2) {
                        *(s32 *) func_ov096_022251d8(arg0 + 0x1A8, var_r4) = 0x14;
                    }
                }
            }
            var_r4 += 1;
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        } while (var_r4 < 0x12);
    }
}
