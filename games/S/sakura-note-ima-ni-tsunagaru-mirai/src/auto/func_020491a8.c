#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_0205980c();               /* extern */
extern M2C_UNK data_021c0570;

s32 func_020491a8(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r4 = func_0202abf8(arg0, 2);
    func_0205980c(func_02040d20(&data_021c0570, temp_r6), temp_r5, temp_r4);
    return 1;
}
