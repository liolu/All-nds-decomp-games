/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021612d4();                    /* extern */

void func_02161348(s32 arg0) {
    func_021612d4(0xB7, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF) | 0xA1000000;
}
