#include "m2c.h"

M2C_UNK func_020bce74();                         /* extern */
M2C_UNK func_020bd2a8();                            /* extern */
M2C_UNK func_020c3fb0();       /* extern */

void func_020ed6e4(void) {
    func_020bce74(0x1F3);
    func_020c3fb0(0, 0x06800000, 0x40000);
    func_020c3fb0(0, 0x06880000, 0x24000);
    func_020bd2a8();
    func_020c3fb0(0x200, 0x07000000, 0x400);
    func_020c3fb0(0, 0x05000000, 0x400);
    func_020c3fb0(0x200, 0x07000400, 0x400);
    func_020c3fb0(0, 0x05000400, 0x400);
}
