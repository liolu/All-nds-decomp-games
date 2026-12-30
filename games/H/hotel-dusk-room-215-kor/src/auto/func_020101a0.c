#include "m2c.h"

void func_0208446c();
void func_02051c10();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;

void func_020101a0(void *arg0) {
    s16 temp_r0;
    void *var_r4;

    var_r4  = arg0;
    temp_r0 = M2C_FIELD(var_r4, s16 *, 0x14);
    if (temp_r0 == 12) {
        func_0208446c(&data_020fe9bc, var_r4 + 0x58);
        func_0208446c(&data_020fe9bc, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 0xD;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_02051c10(&data_020ffcc0, var_r4, 1);
        return;
    } else if (temp_r0 == 6) {
        func_0208446c(&data_020fe9bc, var_r4 + 0x58);
        func_0208446c(&data_020fe9bc, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 7;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_02051c10(&data_020ffcc0, var_r4, 1);
        return;
    }
}
