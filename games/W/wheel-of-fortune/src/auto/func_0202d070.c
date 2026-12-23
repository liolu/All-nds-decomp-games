/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a86c();                            /* extern */
M2C_UNK func_020aa0e8();                            /* extern */

void func_0202d070(void) {
    func_020aa0e8();
    func_0202a86c();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
