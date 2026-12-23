/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
s32 func_0208f8f4(); /* extern */
extern M2C_UNK data_020ce280;
extern M2C_UNK func_02082530;

void func_02082548(void) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;

    if (M2C_FIELD(&data_020ce280, u16 *, 0x12) != 0) {
        var_r0 = 2;
    } else {
        var_r0 = 0;
    }
    if (M2C_FIELD(&data_020ce280, u16 *, 0xE) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (M2C_FIELD(&data_020ce280, u16 *, 0x14) != 0) {
        var_r2 = 4;
    } else {
        var_r2 = 0;
    }
    if (M2C_FIELD(&data_020ce280, u16 *, 0x16) != 0) {
        var_r4 = 8;
    } else {
        var_r4 = 0;
    }
    if (func_0208f8f4(&func_02082530, M2C_FIELD(&data_020ce280, s32 *, 0), M2C_FIELD(&data_020ce280, u16 *, 4),
                      M2C_FIELD(&data_020ce280, s32 *, 8), (s32) M2C_FIELD(&data_020ce280, u16 *, 0xC),
                      (s32) (u8) (var_r0 | var_r1 | var_r2 | var_r4)) != 2) {
        func_02080d70(1);
    }
}
