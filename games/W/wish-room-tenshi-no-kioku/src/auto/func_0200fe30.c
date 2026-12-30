#include "m2c.h"

void func_02083b9c();
void func_02051748();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;

void func_0200fe30(void *arg0) {
    s16 temp_r0;
    void *var_r4;

    var_r4  = arg0;
    temp_r0 = M2C_FIELD(var_r4, s16 *, 0x14);
    if (temp_r0 == 12) {
        func_02083b9c(&data_020fea78, var_r4 + 0x58);
        func_02083b9c(&data_020fea78, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 0xD;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_02051748(&data_020ffd7c, var_r4, 1);
        return;
    } else if (temp_r0 == 6) {
        func_02083b9c(&data_020fea78, var_r4 + 0x58);
        func_02083b9c(&data_020fea78, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 7;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_02051748(&data_020ffd7c, var_r4, 1);
        return;
    }
}
