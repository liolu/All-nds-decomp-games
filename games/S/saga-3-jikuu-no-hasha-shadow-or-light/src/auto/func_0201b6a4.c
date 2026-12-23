/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b630();                    /* extern */

void func_0201b6a4(s32 arg0) {
    func_0201b630(0xB7, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF) | 0xA1000000;
}
