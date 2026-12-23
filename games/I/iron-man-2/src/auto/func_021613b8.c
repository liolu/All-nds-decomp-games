/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_021612d4();                    /* extern */

s32 func_021613b8(void) {
    if (!(0x20000000 & *(s32 *) 0x02FFFC00)) {
        return 0x20;
    }
    func_021612d4(0xD6, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
