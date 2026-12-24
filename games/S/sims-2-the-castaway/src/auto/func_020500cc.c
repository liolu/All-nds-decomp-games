#include "m2c.h"

s32 func_020a7c44(s32);                             /* extern */
s32 func_020a7c60(s32);                             /* extern */

void func_020500cc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = func_020a7c44(arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020a7c60(arg1);
}
