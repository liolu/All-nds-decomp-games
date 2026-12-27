#include "m2c.h"

M2C_UNK func_02010080();    /* extern */
void *func_0207cbc0(); /* extern */

void func_020ccd8c(void *arg0) {
    s32 var_r9;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 0xB, 0x1806, 7, 4);
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 2;
    M2C_FIELD(temp_r0, s16 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 4;
    var_r9                          = 0xC;
    do {
        temp_r0_2 = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, var_r9, 0x1806, 7, 4);
        func_02010080(temp_r0_2, 4, 0);
        M2C_FIELD(temp_r0_2, s8 *, 0x14)  = 2;
        M2C_FIELD(temp_r0_2, s16 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s8 *, 0x15)  = 4;
        func_02010080(temp_r0_2, 4, 0);
        var_r9 += 1;
    } while (var_r9 <= 0xE);
    temp_r0_3                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x60), 1, 2, 0x1806, 7, 4);
    M2C_FIELD(temp_r0_3, s8 *, 0x14)  = 3;
    M2C_FIELD(temp_r0_3, s16 *, 0x10) = 1;
    M2C_FIELD(temp_r0_3, s8 *, 0x15)  = 4;
    func_02010080(temp_r0_3, 0, 0);
}
