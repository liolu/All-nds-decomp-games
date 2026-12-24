#include "m2c.h"

M2C_UNK func_020018c8();                            /* extern */
M2C_UNK func_02001d5c(s32);                         /* extern */
M2C_UNK func_02008410(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_0201e018(void) {
    func_02001d5c(0x1FF);
    func_02008410(0, 0x06800000, 0xA4000);
    func_020018c8();
    func_02008410(0xC0, 0x07000000, 0x400);
    func_02008410(0, 0x05000000, 0x400);
    func_02008410(0xC0, 0x07000400, 0x400);
    func_02008410(0, 0x05000400, 0x400);
    func_02001d5c(0x1FF);
}
