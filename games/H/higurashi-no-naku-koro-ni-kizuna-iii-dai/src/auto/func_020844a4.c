#include "m2c.h"

s16 *func_0202e8d4();                             /* extern */
s32 func_0202f318();                                /* extern */
extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108e50;

void func_020844a4(void) {
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;

    if (func_0202f318() != 0) {
        if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
            var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
        } else {
            var_r0 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
        }
        M2C_FIELD(&data_02108e50, s16 *, 0xFC) = (s16) (0 - *func_0202e8d4(var_r0));
        if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
            var_r0_2 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
        } else {
            var_r0_2 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
        }
        M2C_FIELD(&data_02108e50, s16 *, 0xFE) = (s16) M2C_FIELD(func_0202e8d4(var_r0_2), s16 *, 2);
        return;
    }
    if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
        var_r0_3 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
    } else {
        var_r0_3 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
    }
    M2C_FIELD(&data_02108e50, s16 *, 0xFC) = (s16) *func_0202e8d4(var_r0_3);
    if (M2C_FIELD(&data_02108c50, u8 *, 0x2E2) == 1) {
        var_r0_4 = M2C_FIELD(&data_02108c50, u8 *, 0x2E4);
    } else {
        var_r0_4 = M2C_FIELD(&data_02108c50, u8 *, 0x2E9);
    }
    M2C_FIELD(&data_02108e50, s16 *, 0xFE) = (s16) M2C_FIELD(func_0202e8d4(var_r0_4), s16 *, 2);
}
