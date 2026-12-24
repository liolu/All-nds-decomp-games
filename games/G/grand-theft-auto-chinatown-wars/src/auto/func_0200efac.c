/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02133c84();                         /* extern */
M2C_UNK func_02133f80();                            /* extern */
M2C_UNK func_02136d48();               /* extern */

void func_0200efac(void) {
    func_02133c84(0x1FF);
    func_02136d48(0, 0x06800000, 0xA4000);
    func_02133f80();
    func_02136d48(0xC0, 0x07000000, 0x400);
    func_02136d48(0xC0, 0x07000400, 0x400);
    func_02136d48(0, 0x05000000, 0x400);
    func_02136d48(0, 0x05000400, 0x400);
}
