/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026dfc();            /* extern */
M2C_UNK func_020292e0();               /* extern */

void func_0202765c(void *arg0, s32 arg1, s32 arg2) {
    func_02026dfc(arg0, arg1, arg2 + 1);
    func_020292e0(M2C_FIELD(arg0, s32 *, 0xE0), arg1, arg2);
}
