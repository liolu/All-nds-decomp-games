#include "m2c.h"

s32 func_02097c3c();
extern M2C_UNK data_0211018c;

void func_02034ec4(void *arg0) {
    s8 var_r0;

    if (func_02097c3c(&data_0211018c, (s32) M2C_FIELD(arg0, s16 *, 0xA), (s32) M2C_FIELD(arg0, s16 *, 0xC)) == 0) {
        M2C_FIELD(arg0, s8 *, 9) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 9) = 1;
    }
}
