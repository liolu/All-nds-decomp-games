#include "m2c.h"

M2C_UNK func_02046434();             /* extern */
M2C_UNK func_02048af0();        /* extern */
M2C_UNK *func_020494c8();                           /* extern */
s32 func_0204975c();                       /* extern */
M2C_UNK func_020bb2a0();                    /* extern */
extern M2C_UNK data_020cc62c;
extern s32 data_02115208;
extern void *data_02115210;

void func_0207e5b4(void) {
    M2C_UNK *temp_r5;
    s32 temp_r4;
    s32 var_r0;
    u32 var_r1;

    if (M2C_FIELD(data_02115210, s8 *, 0x9C) & 2) {
        return;
    }
    temp_r5 = func_020494c8();
    temp_r4 = func_0204975c(&data_020cc62c);
    if (temp_r4 <= func_0204975c(temp_r5)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_02046434(data_02115210, 1);
    var_r1 = M2C_FIELD(data_02115210, u32 *, 0x64) + M2C_FIELD(data_02115210, s32 *, 0x98);
    if (var_r1 > 0x3B9ACA00U) {
        var_r1 = 0x3B9ACA00;
    }
    M2C_FIELD(data_02115210, u32 *, 0x64) = var_r1;
    func_02048af0(data_02115210, M2C_FIELD(data_02115210, s32 *, 0x98), 0);
    func_020bb2a0(data_02115208, M2C_FIELD(data_02115210, s32 *, 0x98));
    M2C_FIELD(data_02115210, s32 *, 0x98) = 0;
}
