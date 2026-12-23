/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e60ac();                                /* extern */
s32 func_020e6658();                                /* extern */
s32 func_020ee6f4();                        /* extern */
s32 func_020f0a48();                        /* extern */
M2C_UNK func_020f0aa0();                    /* extern */
M2C_UNK func_02115554();               /* extern */
extern M2C_UNK data_02160004;

void func_020e6788(s32 arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(&data_02160004, void **, 0xC) != NULL) && (func_020e6658() != 0) && (func_020e60ac() != 0)) {
        temp_r0 = func_020ee6f4(func_020e60ac(), arg0);
        if ((temp_r0 != 0) && (temp_r0 != -1) &&
            (func_020f0a48(M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 4), temp_r0) != 0)) {
            func_020f0aa0(M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 4), temp_r0);
        }
    }
    func_02115554(arg0, 0, 0xC);
}
