/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020aa690();                              /* extern */

void func_020aa9e0(s32 arg0, s32 *arg1) {
    M2C_FIELD(func_020aa690(), s32 *, 0x48) = (s32) *arg1;
}
