/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02014be0();                    /* extern */

s32 func_02014c80(void) {
    func_02014be0(0xB8, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA7000000 | (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF));
    do {

    } while (!(*(s32 *) 0x040001A4 & 0x800000));
    return *(s32 *) 0x04100010;
}
