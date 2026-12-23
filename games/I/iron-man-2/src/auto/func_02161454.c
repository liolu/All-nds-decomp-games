/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_021612d4();                    /* extern */

void func_02161454(void) {
    func_021612d4(0xB5, 0);
    *(s32 *) 0x040001A4 = 0x1F1FFFFFE000 & (0xA0000000 | (*(s32 *) 0x02FFFAE0 & 0xF8FFFFFF));
    do {

    } while (*(s32 *) 0x040001A4 & 0x80000000);
}
