/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020421b8();                            /* extern */

void func_020421a4(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x130) = arg1;
    }
    func_020421b8();
}
