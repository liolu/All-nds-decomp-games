#include "m2c.h"

s32 func_020726e8();                                /* extern */
extern M2C_UNK data_020f0f8c;

void func_020711b8(s32 arg0) {
    if (arg0 != 0) {
        return;
    }
    M2C_FIELD(&data_020f0f8c, s32 *, 4) = func_020726e8();
}
