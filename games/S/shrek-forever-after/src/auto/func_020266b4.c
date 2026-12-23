/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020266f8();                 /* extern */

void func_020266b4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020266f8(arg0, 4);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        func_020266f8(arg0, 0);
    }
}
