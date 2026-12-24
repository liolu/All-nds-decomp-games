#include "m2c.h"

void func_0208374c();
void func_020512c8();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;

void func_0200fed0(void *arg0) {
    s16 temp_r0;
    void *var_r4;

    var_r4  = arg0;
    temp_r0 = M2C_FIELD(var_r4, s16 *, 0x14);
    if (temp_r0 == 12) {
        func_0208374c(&data_020fe578, var_r4 + 0x58);
        func_0208374c(&data_020fe578, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 0xD;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_020512c8(&data_020ff87c, var_r4, 1);
        return;
    } else if (temp_r0 == 6) {
        func_0208374c(&data_020fe578, var_r4 + 0x58);
        func_0208374c(&data_020fe578, var_r4 + 0x7C);
        M2C_FIELD(var_r4, s16 *, 0x14) = 7;
        M2C_FIELD(var_r4, s16 *, 0x1A) = 1;
        if (var_r4 != 0) {
            var_r4 += 8;
        }
        func_020512c8(&data_020ff87c, var_r4, 1);
        return;
    }
}
