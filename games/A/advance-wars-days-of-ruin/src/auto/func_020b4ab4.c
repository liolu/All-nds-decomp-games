#include "m2c.h"

M2C_UNK func_0207c2d0();                         /* extern */
M2C_UNK func_020b4264();                            /* extern */
extern u8 data_02157718;
extern M2C_UNK data_02168f68;

void func_020b4ab4(void *arg0) {
    s32 var_r1;
    u8 *var_r2;
    u8 temp_r0;

    func_020b4264();
    func_0207c2d0(M2C_FIELD(arg0, s32 *, 0));
    var_r2 = &data_02157718;
    var_r1 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + var_r1), u8 *, 4);
        var_r1 += 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
    } while (var_r1 < 4);
    M2C_FIELD(&data_02168f68, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(&data_02168f68, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(&data_02168f68, s16 *, 4) = (s16) M2C_FIELD(arg0, s16 *, 0xC);
    M2C_FIELD(&data_02168f68, s16 *, 6) = (s16) M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(&data_02168f68, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}
