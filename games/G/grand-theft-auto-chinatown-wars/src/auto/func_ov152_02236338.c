/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_ov152_02236934();                      /* extern */
extern M2C_UNK data_027e0118;

void func_ov152_02236338(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    func_ov152_02236934();
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x150), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x14C), 0);
    func_02007728(&data_027e0118, 1);
    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5, s32 *, 0xC4), 0);
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5, s32 *, 0x104), 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x10);
    var_r4_2 = 0;
    var_r5_2 = arg0;
    do {
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5_2, s32 *, 0x94), 0);
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5_2, s32 *, 0xAC), 0);
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 5);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x144), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x148), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x154), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x158), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x15C), 0);
}
