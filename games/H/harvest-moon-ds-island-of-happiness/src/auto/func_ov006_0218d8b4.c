#include "m2c.h"

M2C_UNK func_020178a0();                         /* extern */
M2C_UNK func_02017d80();                            /* extern */
M2C_UNK func_0201ccd8();       /* extern */

void func_ov006_0218d8b4(void) {
    func_020178a0(0x1F3);
    func_0201ccd8(0, 0x06800000, 0x40000);
    func_0201ccd8(0, 0x06880000, 0x24000);
    func_02017d80();
    func_0201ccd8(0x200, 0x07000000, 0x400);
    func_0201ccd8(0, 0x05000000, 0x400);
    func_0201ccd8(0x200, 0x07000400, 0x400);
    func_0201ccd8(0, 0x05000400, 0x400);
}
