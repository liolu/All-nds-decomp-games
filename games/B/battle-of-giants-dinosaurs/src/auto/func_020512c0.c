/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020430d0();            /* extern */
M2C_UNK func_020430dc();            /* extern */

void func_020512c0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020430dc(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_020430d0(arg0 + 0x5C, arg1, arg2);
}
