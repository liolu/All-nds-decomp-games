#include "m2c.h"

M2C_UNK func_02031590();             /* extern */
M2C_UNK func_02034920();        /* extern */
M2C_UNK func_0203508c();                 /* extern */
M2C_UNK *func_020351b0();                           /* extern */
s32 func_02035444();                       /* extern */
extern M2C_UNK data_020b7264;
extern void *data_020f57c0;

void func_020a5110(void) {
    M2C_UNK *temp_r5;
    s32 temp_r4;
    s32 var_r0;

    if (M2C_FIELD(data_020f57c0, s8 *, 0x94) & 2) {
        return;
    }
    temp_r5 = func_020351b0();
    temp_r4 = func_02035444(&data_020b7264);
    if (temp_r4 <= func_02035444(temp_r5)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_02031590(data_020f57c0, 1);
    func_0203508c(data_020f57c0, M2C_FIELD(data_020f57c0, s32 *, 0x64) + M2C_FIELD(data_020f57c0, s32 *, 0x90));
    func_02034920(data_020f57c0, M2C_FIELD(data_020f57c0, s32 *, 0x90), 0);
    M2C_FIELD(data_020f57c0, s32 *, 0x90) = 0;
}
