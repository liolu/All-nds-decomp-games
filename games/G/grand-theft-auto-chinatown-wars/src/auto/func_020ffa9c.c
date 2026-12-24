/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204f474();
void func_01ff80c4();
void func_020ffb9c();
extern M2C_UNK data_027e0728;

s32 func_020ffa9c(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 var_r1;
    s32 var_r1_2;

    if (*M2C_FIELD(arg0, s32 **, 0) == 0) {
        var_r1 = 0xBA;
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
            var_r1 = 0xC5;
        }
        func_01ff80c4((s32) arg0, func_0204f474((s32) &data_027e0728, var_r1, 0));
        temp_r1 = *M2C_FIELD(arg0, s32 **, 0);
        if (temp_r1 != 0) {
            func_020ffb9c((s32) arg0, temp_r1, arg1);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 1) {
        if (*M2C_FIELD(arg0, s32 **, 8) == 0) {
            func_01ff80c4((s32) (arg0 + 8), func_0204f474((s32) &data_027e0728, 0xBB, 0));
            temp_r1_2 = *M2C_FIELD(arg0, s32 **, 8);
            if (temp_r1_2 != 0) {
                func_020ffb9c((s32) arg0, temp_r1_2, arg1);
            }
        }
        if (*M2C_FIELD(arg0, s32 **, 0xC) == 0) {
            func_01ff80c4((s32) (arg0 + 0xC), func_0204f474((s32) &data_027e0728, 0xBB, 0));
            temp_r1_3 = *M2C_FIELD(arg0, s32 **, 0xC);
            if (temp_r1_3 != 0) {
                func_020ffb9c((s32) arg0, temp_r1_3, arg1);
            }
        }
    } else if (*M2C_FIELD(arg0, s32 **, 0x10) == 0) {
        func_01ff80c4((s32) (arg0 + 0x10), func_0204f474((s32) &data_027e0728, 0xCA, 0));
        temp_r1_4 = *M2C_FIELD(arg0, s32 **, 0x10);
        if (temp_r1_4 != 0) {
            func_020ffb9c((s32) arg0, temp_r1_4, arg1);
        }
    }
    if (*M2C_FIELD(arg0, s32 **, 4) == 0) {
        var_r1_2 = 0xBC;
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
            var_r1_2 = 0x8D;
        }
        M2C_FIELD(arg1, s32 *, 8) = 0;
        func_01ff80c4((s32) (arg0 + 4), func_0204f474((s32) &data_027e0728, var_r1_2, 0));
        temp_r1_5 = *M2C_FIELD(arg0, s32 **, 4);
        if (temp_r1_5 != 0) {
            func_020ffb9c((s32) arg0, temp_r1_5, arg1);
        }
    }
    return 1;
}
