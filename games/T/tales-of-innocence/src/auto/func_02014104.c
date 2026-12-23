/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011bbc();                                /* extern */
s32 func_0206d1f8();                   /* extern */
s32 func_0206d260();                   /* extern */

void func_02014104(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_02011b48();
        M2C_FIELD(arg0, s32 *, 4) = func_0206d1f8(func_02011bbc(), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10));
        func_02011b48();
        M2C_FIELD(arg0, s32 *, 8) = func_0206d260(func_02011bbc(), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}
