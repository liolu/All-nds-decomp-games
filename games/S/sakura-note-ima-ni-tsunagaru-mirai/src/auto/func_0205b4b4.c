#include "m2c.h"

s32 func_02053ec0();    /* extern */
s32 func_020545d4();                             /* extern */
s32 func_02057bf4();                         /* extern */
M2C_UNK func_0205a2f4();            /* extern */
extern s32 data_021c1500;

s32 func_0205b4b4(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;

    func_0205a2f4(arg0, 0);
    if (func_02057bf4(arg0) & 1) {
        return arg1 + 1;
    }
    if (func_020545d4(data_021c1500) == 0) {
        return arg1 + 1;
    }
    temp_r0 = func_02053ec0(data_021c1500, arg1, arg2 + arg4, arg3 + arg5, -1, 0);
    if (temp_r0 == 0) {
        func_0205a2f4(arg0, 1);
    }
    return temp_r0;
}
