/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                          /* extern */
M2C_UNK func_ov055_02226454();                /* extern */

void func_ov055_02226410(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC6C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC6C) - M2C_FIELD(arg0, s32 *, 0xC70));
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC6C) <= 0) {
        func_ov055_02226454(arg0 + 0x74);
        return;
    }
    if (func_020aac08(arg0 + 0xC44) != 0) {
        func_020aab5c(arg0 + 0xC44, M2C_FIELD(arg0, s32 *, 0xC6C), 1);
    }
}
