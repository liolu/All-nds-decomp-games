/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020307ac();                            /* extern */
M2C_UNK func_020c8480();                            /* extern */

void func_02031428(void) {
    func_020c8480();
    func_020307ac();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
