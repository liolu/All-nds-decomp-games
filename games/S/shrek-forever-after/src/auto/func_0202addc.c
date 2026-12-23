/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201b8b0();                         /* extern */

void func_0202addc(void *arg0, s32 arg1, s32 arg2) {
    func_0201b8b0(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
}
