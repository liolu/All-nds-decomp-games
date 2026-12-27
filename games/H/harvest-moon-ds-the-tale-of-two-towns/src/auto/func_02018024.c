/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017fa4();            /* extern */

void func_02018024(M2C_UNK arg0) {
    func_02017fa4(0xB7, arg0);
    *(s32 *) 0x040001A4 = (*(s32 *) 0x02FFFAE0 & ~0x07000000) | 0xA1000000;
}
