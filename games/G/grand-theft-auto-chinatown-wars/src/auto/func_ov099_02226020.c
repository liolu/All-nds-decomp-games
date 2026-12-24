/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov099_02222890();                          /* extern */

void func_ov099_02226020(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (func_ov099_02222890() + 0x1C2);
    M2C_FIELD(arg0, s32 *, 0x644) = (s32) (M2C_FIELD(arg0, s32 *, 0x644) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x644) < 0) {
        M2C_FIELD(arg0, s32 *, 0x644) = 0;
    }
}
