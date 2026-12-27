#include "m2c.h"

M2C_UNK func_0213dc90();                            /* extern */
s32 func_0213e078(M2C_UNK, M2C_UNK, M2C_UNK *, s32 *); /* extern */
extern M2C_UNK func_0213dca8;

s32 func_0213e0f4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0213e078(arg0, arg1, &func_0213dca8, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0213dc90();
    return sp0;
}
