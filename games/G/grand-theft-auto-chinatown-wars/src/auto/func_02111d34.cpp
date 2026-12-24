/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02111bd8(...);
s32 func_0211df0c(...);
s32 func_0211df10(...);
s32 func_02110cb4(...);
void func_02110c70(...);
s32 func_02110b90(...);
s32 func_02110b94(...);
extern M2C_UNK func_02111c08;

void func_02111d34(s32 arg0, u32 arg1) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10;
    s32 spC;
    s32 sp8;
    u32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    sp4     = (u32) (arg1);
    temp_r7 = (s32) (func_02111bd8());
    switch (sp4) {
        case 7:
            spC = (s32) (7);
            break;
        case 2:
            spC = (s32) (2);
            break;
        case 6:
            spC = (s32) (6);
            break;
        case 0:
            spC = (s32) (0);
            break;
        default:
            spC = (s32) (0xD);
            break;
    }
    if (sp4 == 2) {
        (*(s32 *) sp20)              = func_0211df0c(arg0);
        M2C_FIELD(sp14, s16 *, 0x10) = (s16) ((s16) func_0211df10(arg0));
        temp_r0 = (s32) (func_02110cb4(M2C_FIELD(temp_r7, s32 *, 4), (s32) sp20, (s32) &func_02111c08, 0, 0));
        if (temp_r0 != -1) {
            func_02110c70(M2C_FIELD(temp_r7, s32 *, 4), temp_r0);
        }
    }
    temp_r0_2 = (s32) (func_02110b90(M2C_FIELD(temp_r7, s32 *, 8)));
    var_r5    = (s32) (0);
    sp10      = (s32) (temp_r0_2);
    if (temp_r0_2 > 0) {
    loop_11:
        temp_r6                   = (s32) (func_02110b94(M2C_FIELD(temp_r7, s32 *, 8), var_r5));
        (*(s32 *) sp14)           = func_0211df0c(arg0);
        M2C_FIELD(sp14, s16 *, 4) = (s16) ((s16) func_0211df10(arg0));
        temp_r0_3 = (s32) (func_02110cb4(M2C_FIELD(temp_r6, s32 *, 0x20), (s32) sp14, (s32) &func_02111c08, 0, 0));
        sp8       = (s32) (temp_r0_3);
        if (temp_r0_3 != -1) {
            if (M2C_FIELD(temp_r6, M2C_UNK(**)(s32, s32, s32, s32, s32), 0x2C) != NULL) {
                if (sp4 == 2) {
                    var_r5_2 = (s32) (1);
                } else {
                    var_r5_2 = (s32) (0);
                }
                temp_r7_2 = (s32) (func_0211df0c(arg0));
                M2C_FIELD(temp_r6, M2C_UNK(**)(s32, s32, s32, s32, s32), 0x2C)(temp_r7_2, func_0211df10(arg0), spC, var_r5_2,
                                                                               M2C_FIELD(temp_r6, s32 *, 0x38));
            }
            func_02110c70(M2C_FIELD(temp_r6, s32 *, 0x20), sp8);
            return;
        }
        var_r5 += 1;
        if (var_r5 >= sp10) {
            goto block_19;
        }
        goto loop_11;
    }
block_19:
    if ((s32) M2C_FIELD(temp_r7, s32 *, 0x30) > 0) {
        if (M2C_FIELD(temp_r7, M2C_UNK(**)(s32, s32, s32, s32, s32), 0x10) != NULL) {
            if (sp4 == 2) {
                var_r5_3 = (s32) (1);
            } else {
                var_r5_3 = (s32) (0);
            }
            temp_r6_2 = (s32) (func_0211df0c(arg0));
            M2C_FIELD(temp_r7, M2C_UNK(**)(s32, s32, s32, s32, s32), 0x10)(temp_r6_2, func_0211df10(arg0), spC, var_r5_3,
                                                                           M2C_FIELD(temp_r7, s32 *, 0x2C));
        }
        M2C_FIELD(temp_r7, s32 *, 0x30) = (s32) ((s32) (M2C_FIELD(temp_r7, s32 *, 0x30) - 1));
    }
}
}
