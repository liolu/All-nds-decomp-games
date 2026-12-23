/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008724();                         /* extern */

void func_020b9480(void *arg0, void *arg1) {
    if (arg1 != (arg0 + 0x10)) {
        func_02008724(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 0)    = 0;
        M2C_FIELD(arg1, s32 *, 4)    = 0;
    }
}
