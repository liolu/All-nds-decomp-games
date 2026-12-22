#include "m2c.h"

s32 func_020131e4(); /* extern */
extern M2C_UNK func_0201bbc8;

void func_0201bb90(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = func_020131e4(arg1, 3, 0, &func_0201bbc8, 0);
}
