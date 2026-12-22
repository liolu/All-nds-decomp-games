/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02005148();                            /* extern */
M2C_UNK func_0200ebf0();                            /* extern */

void func_020113b0(void) {
    func_02005148();
    func_0200ebf0();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & 0x3FFFFFFF) | 0x80000000;
}
