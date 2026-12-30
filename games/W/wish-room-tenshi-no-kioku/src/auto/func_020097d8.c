#include "m2c.h"

s32 func_02009908();
s32 func_02009948();
s32 func_020097d8(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u16 *, 0xC) != 0) {
        temp_r4 = func_02009908(arg0);
        temp_r0 = func_02009948(arg0);
        if ((temp_r4 >= (s32) M2C_FIELD(arg1, s32 *, 4)) && (temp_r4 <= (s32) M2C_FIELD(arg1, s32 *, 0xC)) &&
            (temp_r0 >= (s32) M2C_FIELD(arg1, s32 *, 0)) && (temp_r0 <= (s32) M2C_FIELD(arg1, s32 *, 8))) {
            return 1;
        }
    }
    return 0;
}
