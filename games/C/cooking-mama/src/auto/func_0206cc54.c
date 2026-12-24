/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

void *func_0202b024(); /* extern */
extern s32 data_0211372c;
extern M2C_UNK data_02113730;

void func_0206cc54(void) {
    s32 sp4;
    s32 var_r10;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                          = func_0202b024(4, &data_02113730, 0, -1, 0);
    M2C_FIELD(temp_r0, s16 *, 6)     = 0x80;
    M2C_FIELD(temp_r0, s16 *, 8)     = 0x60;
    M2C_FIELD(temp_r0, s16 *, 0xA)   = 2;
    temp_r0_2                        = func_0202b024(4, &data_02113730, 1, -1, 0);
    var_r10                          = 0;
    M2C_FIELD(temp_r0_2, s16 *, 6)   = 0x80;
    M2C_FIELD(temp_r0_2, s16 *, 8)   = 0x60;
    M2C_FIELD(temp_r0_2, s16 *, 0xA) = 0;
    sp4                              = -1;
    do {
        M2C_FIELD((data_0211372c + (var_r10 * 4)), void **, 0x1C) = func_0202b024(4, &data_02113730, 7, sp4, 0);
        M2C_FIELD(M2C_FIELD((data_0211372c + (var_r10 * 4)), void **, 0x1C), s16 *, 6) = 8;
        M2C_FIELD(M2C_FIELD((data_0211372c + (var_r10 * 4)), void **, 0x1C), s16 *, 8) = 0x60;
        temp_r0_3 = M2C_FIELD((data_0211372c + (var_r10 * 4)), void **, 0x1C);
        var_r10 += 1;
        M2C_FIELD(temp_r0_3, s16 *, 0xA) = 1;
    } while (var_r10 < 3);
}
