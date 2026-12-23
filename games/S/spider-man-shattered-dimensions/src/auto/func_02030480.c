/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ddfc();                            /* extern */
M2C_UNK func_0210af58();                            /* extern */

void func_02030480(void) {
    func_0210af58();
    func_0202ddfc();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
