/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202a350();      /* extern */
M2C_UNK func_0202b670(); /* extern */
s32 func_0202d410();                         /* extern */
M2C_UNK func_0202d760();                     /* extern */
M2C_UNK func_0202d778();            /* extern */
M2C_UNK func_0202d8d8();                     /* extern */
s32 func_0202da58();                         /* extern */

s32 func_0202bef8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r10;

    func_0202d778(arg1, arg2);
    func_0202d760(arg1);
    func_0202b670(arg0, arg1, arg2, arg3, arg4, func_0202a350(arg5, arg2, arg3, arg4), 1, 0x100, 0, arg5);
    func_0202d8d8(arg1);
    if (func_0202da58(arg1) == 0) {
        return 0;
    }
    temp_r10 = func_0202a350(arg5, arg2, arg3, arg4);
    func_0202b670(arg0, arg1, arg2, arg3, arg4, temp_r10, 0, func_0202d410(arg2), 1, arg5);
    return 1;
}
