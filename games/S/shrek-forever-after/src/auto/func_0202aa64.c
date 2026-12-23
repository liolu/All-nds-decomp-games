/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202af10();                            /* extern */

void func_0202aa64(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_0202af10();
}
