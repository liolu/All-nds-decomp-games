/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();            /* extern */
s32 func_02031844();                /* extern */

void func_ov002_02143dd0(void) {
    if (func_02031844(0x10, 0x80) != 0) {
        return;
    }
    func_02030f1c(0x10, 0x80);
}
