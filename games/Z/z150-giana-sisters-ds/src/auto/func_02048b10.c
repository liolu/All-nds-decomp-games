/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c144();                            /* extern */

void func_02048b10(void) {
    func_0201c144();
    *(u16 *) 0x04000060 = 0x10 | (*(u16 *) 0x04000060 & 0xFFFFCFFF);
    *(u16 *) 0x04000060 = 8 | (0xFFFFCFFF & *(u16 *) 0x04000060);
}
