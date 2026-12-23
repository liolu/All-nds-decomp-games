/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a6000();                    /* extern */

void func_020a6074(s32 arg0) {
    func_020a6000(0xB7, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF) | 0xA1000000;
}
