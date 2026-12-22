#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_0205867c();           /* extern */
s32 func_0205869c();                    /* extern */
extern M2C_UNK data_021c0570;

s32 func_0204cb14(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    func_0202ae80(arg0, func_0205869c(temp_r0, 0));
    func_0205867c(temp_r0, 0, func_0202abf8(arg0, 1));
    return 1;
}
