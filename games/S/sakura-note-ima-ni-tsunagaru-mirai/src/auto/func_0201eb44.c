#include "m2c.h"

void func_02017758();
void func_0201779c();
extern M2C_UNK data_020ad4ec;
extern M2C_UNK data_020ad4f8;
extern M2C_UNK data_020ad504;
extern M2C_UNK data_020ad944;

void func_0201eb44(void) {
    s32 var_r6;
    M2C_UNK *var_r7;
    M2C_UNK *var_r9;
    s32 var_r10;

    func_02017758(&data_020ad4f8, 0x14);
    func_02017758(&data_020ad4ec, 0x14);
    var_r6 = 0;
    var_r7 = &data_020ad504;
    do {
        M2C_FIELD(var_r7, s8 *, 0x2C) = 0;
        M2C_FIELD(var_r7, s8 *, 0x3C) = var_r6;
        func_0201779c(&data_020ad4ec, var_r7);
        var_r6 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0x44);
    } while ((s32) var_r6 < 0x10);
    var_r10 = 0;
    var_r9 = &data_020ad944;
    do {
        func_02017758(var_r9, 0xC);
        func_02017758((s8 *) var_r9 + 0xC, 0);
        M2C_FIELD(var_r9, s8 *, 0x20) = 0x7F;
        M2C_FIELD(var_r9, s32 *, 0x18) = 1;
        var_r10 += 1;
        M2C_FIELD(var_r9, s32 *, 0x1C) = 0;
        var_r9 = (M2C_UNK *) ((s8 *) var_r9 + 0x24);
    } while (var_r10 < 0x20);
}
