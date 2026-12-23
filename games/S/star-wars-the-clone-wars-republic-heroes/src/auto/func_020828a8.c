/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020827bc();                            /* extern */

void func_020828a8(void *arg0, s32 arg1) {
    func_020827bc();
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (arg1 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (arg1 + 0x40);
}
