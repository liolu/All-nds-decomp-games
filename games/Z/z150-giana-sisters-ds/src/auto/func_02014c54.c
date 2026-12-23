/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014be0();                    /* extern */

void func_02014c54(s32 arg0) {
    func_02014be0(0xB7, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF) | 0xA1000000;
}
