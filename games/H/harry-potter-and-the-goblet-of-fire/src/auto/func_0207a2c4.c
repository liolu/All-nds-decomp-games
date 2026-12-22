/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f7ac();              /* extern */
M2C_UNK func_0207a318();              /* extern */

void func_0207a2c4(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
        func_0207a318(arg0 + 4, arg1 + 4);
        func_0207a318(arg0 + 0xC, arg1 + 0xC);
        func_0202f7ac(arg0 + 0x14, arg1 + 0x14);
        func_0202f7ac(arg0 + 0x20, arg1 + 0x20);
        M2C_FIELD(arg0, u8 *, 0x2C)  = (u8) M2C_FIELD(arg1, u8 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    }
}
