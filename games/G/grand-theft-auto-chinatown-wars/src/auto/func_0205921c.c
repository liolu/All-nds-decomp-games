/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778(); /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_02053820();         /* extern */
M2C_UNK func_02055e14();               /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK func_02069b38;
extern M2C_UNK func_02069bcc;
extern M2C_UNK func_02069bec;
extern M2C_UNK func_02069c0c;
extern M2C_UNK func_02069c2c;

void func_0205921c(s32 arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4) + 0x1E0;
    if (temp_r1 != 0) {
        var_r5 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r5 = 0;
    }
    if (var_r5 != 0) {
        func_0200c4d0(var_r5, 1);
    }
    func_02055e14(arg0 + 0x98, var_r5, 0);
    func_02053820(arg0 + 0x98, 1, &func_02069bcc);
    func_02053820(arg0 + 0x98, 2, &func_02069bec);
    temp_r1_2 = M2C_FIELD(arg1, s32 *, 4) + 0x1CC;
    if (temp_r1_2 != 0) {
        var_r5_2 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r5_2 = 0;
    }
    if (var_r5_2 != 0) {
        func_0200c4d0(var_r5_2, 1);
    }
    func_02055e14(arg0 + 0x150, var_r5_2, 0);
    func_02053820(arg0 + 0x150, 1, &func_02069c0c);
    func_02053820(arg0 + 0x150, 2, &func_02069c2c);
    temp_r1_3 = M2C_FIELD(arg1, s32 *, 4) + 0x230;
    if (temp_r1_3 != 0) {
        var_r5_3 = func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
    } else {
        var_r5_3 = 0;
    }
    if (var_r5_3 != 0) {
        func_0200c4d0(var_r5_3, 1);
    }
    func_02055e14(arg0 + 0x208, var_r5_3, 0);
    func_02053820(arg0 + 0x208, 1, &func_02069b38);
}
