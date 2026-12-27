#include "m2c.h"

s32 func_0205bbf8();                         /* extern */
s32 func_ov002_02199d6c();     /* extern */
s32 func_ov002_02199db8(); /* extern */
s32 func_ov002_02199fdc(); /* extern */

s32 func_ov002_02199cf0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 >= 0x2710) {
        return 0;
    }
    if (func_0205bbf8(arg2) != 0) {
        return func_ov002_02199d6c(arg0, arg1, arg2);
    }
    if (func_ov002_02199db8(arg0, arg1, arg2, arg3) == 0) {
        return 0;
    }
    return func_ov002_02199fdc(arg0, arg1, arg2, 1);
}
