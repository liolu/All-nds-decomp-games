/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020176e8();                            /* extern */
M2C_UNK func_02017ab4();                         /* extern */
M2C_UNK func_020184c0();                         /* extern */

void *func_020184f8(void *arg0) {
    func_020176e8();
    func_02017ab4(arg0 + 0x30);
    func_020184c0(arg0 + 0xFD4);
    M2C_FIELD(arg0, u8 *, 0x1034) = (u8) (M2C_FIELD(arg0, u8 *, 0x1034) & ~1);
    return arg0;
}
