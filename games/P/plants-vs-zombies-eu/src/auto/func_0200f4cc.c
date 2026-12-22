/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200f2f8();            /* extern */

void func_0200f4cc(void) {
    func_0200f2f8(0xB5, 0);
    *(s32 *) 0x040001A4 = ((*(s32 *) 0x02FFFAE0 & ~0x07000000) | 0xA0000000) & ~0x1FFF;
    do {

    } while (*(s32 *) 0x040001A4 & 0x80000000);
}
