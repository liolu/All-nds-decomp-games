#include "m2c.h"

void func_0206e6c8();
extern s32 data_0207c7cc;

void *func_0205b658(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != 0) {
        func_0206e6c8(data_0207c7cc, temp_r1);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    return arg0;
}
