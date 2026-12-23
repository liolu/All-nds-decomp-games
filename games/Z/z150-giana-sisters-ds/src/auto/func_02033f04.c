/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020193fc();               /* extern */
M2C_UNK func_0201d894();                         /* extern */
M2C_UNK func_0201db6c();                            /* extern */

void func_02033f04(void) {
    func_0201d894(0x1FF);
    func_020193fc(0, 0x06800000, 0xA4000);
    func_0201db6c();
    func_020193fc(0xC0, 0x07000000, 0x400);
    func_020193fc(0xC0, 0x07000400, 0x400);
    func_020193fc(0, 0x05000000, 0x400);
    func_020193fc(0, 0x05000400, 0x400);
    func_0201d894(0);
}
