/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0201b630();                    /* extern */

s32 func_0201b714(void) {
    if (!(*(s32 *) 0x02FFFC00 & 0x20000000)) {
        return 0x20;
    }
    func_0201b630(0xD6, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & (0x20000000U >> 6)));
    return *(s32 *) 0x04100010;
}
