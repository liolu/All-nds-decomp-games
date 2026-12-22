/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200f2f8();            /* extern */

s32 func_0200f3ac(void) {
    func_0200f2f8(0xB8, 0);
    *(s32 *) 0x040001A4 = ((*(s32 *) 0x02FFFAE0 & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
