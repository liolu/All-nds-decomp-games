#include "m2c.h"

M2C_UNK func_02052a14(void *, s32, s32);            /* extern */
M2C_UNK func_020530a0();                            /* extern */

void func_02052914(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, u8 *, 0) != 0) && (arg1 != 0) && (arg2 != 0)) {
        func_020530a0(arg0);
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        func_02052a14(arg0, arg1, arg2);
    }
}
