#include "m2c.h"

M2C_UNK func_020248d4();                    /* extern */
s32 func_020252f0();                                /* extern */
s32 func_02025364();                         /* extern */
s32 func_020253ac();                              /* extern */
s32 func_020254c8();                        /* extern */
M2C_UNK func_020293a0();                    /* extern */
M2C_UNK func_02059630();                 /* extern */
s32 func_02080208();                                /* extern */

void func_02080128(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02080208() == 0) {
        return;
    }
    temp_r4 = func_020253ac(M2C_FIELD(arg0, u8 *, 0x1A));
    func_020248d4(temp_r4, func_020254c8(func_02025364(arg1), M2C_FIELD(arg0, s32 *, 0x14)));
    temp_r0 = func_020252f0();
    func_020293a0(M2C_FIELD(arg0, s32 *, 0x10), temp_r0);
    func_02059630(arg0, temp_r0 - 0xA);
}
