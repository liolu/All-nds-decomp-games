#include "m2c.h"

M2C_UNK func_0213182c();                            /* extern */
s32 func_02131b24(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_02131864;

s32 func_02131b90(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02131b24(arg0, arg1, &func_02131864, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0213182c();
    return sp0;
}
