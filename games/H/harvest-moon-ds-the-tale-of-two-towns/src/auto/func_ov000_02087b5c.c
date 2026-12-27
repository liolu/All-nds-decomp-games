/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0202d100();                     /* extern */
s32 func_0202d11c();                           /* extern */

void func_ov000_02087b5c(void) {
    s32 sp0;

    if (func_0202d11c(&sp0) != 0) {
        return;
    }
    if (sp0 == 0xF) {
        return;
    }
    func_0202d100(0xF);
}
