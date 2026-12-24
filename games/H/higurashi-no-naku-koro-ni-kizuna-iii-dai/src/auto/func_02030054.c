#include "m2c.h"

s32 func_0207b6f8();
void func_02030254();
s32 func_0202fe10();
void func_0202f394();
M2C_UNK func_02010a60();   /* extern */
s32 func_0202f318();                                /* extern */
s32 func_0202fddc();                             /* extern */
extern M2C_UNK data_020e2138;
extern M2C_UNK data_020e2150;
extern M2C_UNK data_020f6854;

s32 func_02030054(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[16];
    s32 temp_r0_2;
    s32 var_r6;
    void *temp_r0;

    var_r6 = arg1;
    func_0207b6f8(arg0, arg1, arg2);
    temp_r0_2 = func_0202fddc(arg0);
    if (var_r6 == 0) {
        var_r6 = 6;
    }
    if (temp_r0_2 != 0) {
        func_02030254(temp_r0_2);
    }
    temp_r0                         = (void *) func_0202fe10(0);
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = var_r6;
    M2C_FIELD(temp_r0, u16 *, 0x1C) = (u16) arg2;
    if (func_0202f318() != 0) {
        func_02010a60(sp0, &data_020e2138, *((M2C_UNK *) ((s8 *) &data_020f6854 + (M2C_FIELD(temp_r0, u16 *, 0x1C) * 4))));
    } else {
        func_02010a60(sp0, &data_020e2150, *((M2C_UNK *) ((s8 *) &data_020f6854 + (M2C_FIELD(temp_r0, u16 *, 0x1C) * 4))));
    }
    func_0202f394(var_r6, sp0);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x10) | 0x80000000);
    return (s32) temp_r0;
}
