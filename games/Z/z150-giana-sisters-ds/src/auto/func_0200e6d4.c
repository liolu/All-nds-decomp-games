/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bdec();               /* extern */
M2C_UNK func_0201be38();                         /* extern */

void func_0200e6d4(void) {
    func_0201bdec(1, 0, 0);
    *(s32 *) 0x04000000 = (0x04000000U >> 0xE) | (*(s32 *) 0x04000000 & 0xFFFFE0FF);
    func_0201be38(0);
    *(s32 *) 0x04001000 = (0x04001000U >> 0xE) | (*(s32 *) 0x04001000 & 0xFFFFE0FF);
}
