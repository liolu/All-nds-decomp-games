/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202a350();      /* extern */
M2C_UNK func_0202b670(); /* extern */
s32 func_0202d410();                         /* extern */
M2C_UNK func_0202d778();            /* extern */
M2C_UNK func_0202d79c();   /* extern */
M2C_UNK func_0202da58();                     /* extern */

void func_0202be60(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r7;

    func_0202d778(arg1, arg2);
    temp_r7 = func_0202a350(arg0, arg2, arg3, arg4);
    func_0202b670(arg0, arg1, arg2, arg3, arg4, temp_r7, 1, func_0202d410(arg2), 0, arg0);
    func_0202d79c(arg1, arg2, 0);
    func_0202da58(arg1);
}
