/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee0f0();       /* extern */

void func_020ee144(void *arg0, s32 arg1, s32 arg2) {
    func_020ee0f0(arg0, arg2, 0, 0x7FF);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
