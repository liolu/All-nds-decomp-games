/* compiler: dsi/1.1p1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200d814();            /* extern */

s32 func_0200d920(void) {
    if (!(M2C_FIELD((void *) 0x02FFFC00, s32 *, 0) & 0x20000000)) {
        return 0x20;
    }
    func_0200d814(0xD6, 0);
    *(s32 *) 0x040001A4 = ((M2C_FIELD((void *) 0x02FFFC00, s32 *, -0x120) & ~0x07000000) | 0xA7000000) & ~0x1FFF;
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
