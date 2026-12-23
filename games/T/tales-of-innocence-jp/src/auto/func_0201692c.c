/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */

void func_0201692c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x4124) = arg1;
    M2C_FIELD(arg0, s32 *, 0x412C) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x4124) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4124) = (s32) M2C_FIELD(arg0, s32 *, 0x4128);
    }
    if (arg2 != 0) {
        func_02011b48();
        func_02011b64();
        func_02014b28();
    }
}
