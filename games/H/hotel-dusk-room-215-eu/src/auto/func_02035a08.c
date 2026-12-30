#include "m2c.h"

s32 func_0209973c();
extern M2C_UNK data_02113694;

void func_02035a08(void *arg0) {
    s8 var_r0;

    if (func_0209973c(&data_02113694, (s32) M2C_FIELD(arg0, s16 *, 0xA), (s32) M2C_FIELD(arg0, s16 *, 0xC)) == 0) {
        M2C_FIELD(arg0, s8 *, 9) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 9) = 1;
    }
}
