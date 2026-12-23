/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207ef28();                 /* extern */
M2C_UNK func_0207ef30();                 /* extern */
M2C_UNK func_0207ef38();                 /* extern */
M2C_UNK func_0207ef40();                      /* extern */

void func_0207eef0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_0207ef40(arg0 + 0x10);
        func_0207ef38(arg0 + 0xC, arg1);
        func_0207ef30(arg0, arg1);
        func_0207ef28(arg0 + 8, arg1);
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
    }
}
