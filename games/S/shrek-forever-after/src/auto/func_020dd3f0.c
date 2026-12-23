/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ecc9c();                         /* extern */

void func_020dd3f0(void) {
    *(u16 *) 0x04004004 |= 4;
    *(s16 *) 0x04004200 = 0;
    func_020ecc9c(0x1E);
    *(u16 *) 0x04004004 |= 0x100;
    func_020ecc9c(0x1E);
    *(s16 *) 0x04004200 = 0x22;
    func_020ecc9c(0x2008);
    *(u16 *) 0x04004004 &= 0xFEFF;
}
