#include "m2c.h"

M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_022bcf4c;

void func_020f1abc(void *arg0) {
    s32 var_r6;
    void *var_r7;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2D2) <= 0) {
        return;
    }
    var_r7 = arg0;
    do {
        func_02125760(&data_022bcf4c, 0, 0, var_r7, 0);
        var_r6 += 1;
        var_r7 += 0x2C;
    } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x2D2));
}
