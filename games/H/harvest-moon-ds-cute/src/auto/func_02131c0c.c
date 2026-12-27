#include "m2c.h"

M2C_UNK func_0213182c();                            /* extern */
s32 func_02131bb8(M2C_UNK, M2C_UNK *, s32 *);       /* extern */
extern M2C_UNK func_02131864;

s32 func_02131c0c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02131bb8(arg0, &func_02131864, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0213182c();
    return sp0;
}
