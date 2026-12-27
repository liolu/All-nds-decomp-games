/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */

void func_ov001_020aea84(void) {
    func_0200afcc(4, 0);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02099840(3);
}
