/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bfbc();                            /* extern */
M2C_UNK func_020251b0();                            /* extern */

void func_020273ec(void) {
    func_0201bfbc();
    func_020251b0();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
