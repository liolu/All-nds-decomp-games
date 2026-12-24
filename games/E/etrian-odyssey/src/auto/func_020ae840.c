#include "m2c.h"

M2C_UNK func_02059958(M2C_UNK);                     /* extern */
s32 func_020a066c();                                /* extern */

void func_020ae840(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_020a066c();
    if ((temp_r0 != 4) && (temp_r0 != 2)) {
        return;
    }
    func_02059958(arg0);
}
