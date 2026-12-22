/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_020d59b0();            /* extern */

s32 func_020d5d7c(void) {
    func_020d59b0(0xB8000000, 0);
    *(s32 *) 0x040001A4 = ((*(s32 *) 0x027FFE60 & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
