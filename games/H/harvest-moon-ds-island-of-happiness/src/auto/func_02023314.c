#include "m2c.h"

M2C_UNK func_0202280c();                            /* extern */
s32 func_020232cc();       /* extern */
extern M2C_UNK func_0202284c;

s32 func_02023314(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020232cc(arg0, &func_0202284c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202280c();
    return sp0;
}
