#include "m2c.h"

M2C_UNK func_0213182c();                            /* extern */
s32 func_02131cd8(M2C_UNK *, s32 *);                /* extern */
extern M2C_UNK func_02131864;

s32 func_02131d84(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02131cd8(&func_02131864, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0213182c();
    return sp0;
}
