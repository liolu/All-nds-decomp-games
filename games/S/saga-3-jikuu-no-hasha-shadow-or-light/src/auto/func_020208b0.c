/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02015b4c();                            /* extern */
M2C_UNK func_0201e4d8();                            /* extern */

void func_020208b0(void) {
    func_02015b4c();
    func_0201e4d8();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
