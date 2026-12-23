/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8298();                    /* extern */
M2C_UNK func_01ff82b0();               /* extern */
M2C_UNK func_020543e0();                         /* extern */
M2C_UNK func_020544a0();                            /* extern */

void func_0206b574(void) {
    func_020543e0(0x1FF);
    func_01ff8298(0x06800000, 0xA4000);
    func_020544a0();
    func_01ff82b0(0x07000000, 0xC0, 0x400);
    func_01ff82b0(0x07000400, 0xC0, 0x400);
    func_01ff8298(0x05000000, 0x400);
    func_01ff8298(0x05000400, 0x400);
}
