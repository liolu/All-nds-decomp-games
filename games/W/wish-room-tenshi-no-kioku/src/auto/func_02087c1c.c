#include "m2c.h"

M2C_UNK func_02004fb8();                            /* extern */
s32 func_02008524(); /* extern */
extern M2C_UNK data_020fdd2c;

void func_02087c1c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_02004fb8();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = func_02008524(&data_020fdd2c, arg1, 0, 1);
}
