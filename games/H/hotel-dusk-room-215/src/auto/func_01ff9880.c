#include "m2c.h"

s32 func_01ff98d8();                   /* extern */
s32 func_0200853c(); /* extern */
M2C_UNK func_020d0424();                /* extern */
extern M2C_UNK data_020fd818;

s32 func_01ff9880(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200853c(&data_020fd818, arg1, &sp0, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    func_020d0424(arg0 + 4, arg2);
    return func_01ff98d8(arg0, temp_r0, sp0);
}
