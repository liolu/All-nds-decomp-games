/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f2d4();                            /* extern */
M2C_UNK func_0211252c();                            /* extern */

void func_0210f500(void) {
    func_0211252c();
    func_0210f2d4();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
