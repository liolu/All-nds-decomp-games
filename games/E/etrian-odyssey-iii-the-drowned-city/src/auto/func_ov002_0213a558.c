/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d744();                /* extern */
s32 func_ov002_02139f54(); /* extern */
M2C_UNK func_ov002_0213a29c(); /* extern */

void func_ov002_0213a558(M2C_UNK arg0) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    if (func_0202d744(0, 0x40) != 0) {
        return;
    }
    if (func_0202d744(0, 0x80) != 0) {
        return;
    }
    if (func_0202d744(0, 0x20) != 0) {
        return;
    }
    if (func_0202d744(0, 0x10) != 0) {
        return;
    }
    if (func_0202d744(0, 0x200) != 0) {
        return;
    }
    if (func_0202d744(0, 0x100) != 0) {
        return;
    }
    if (func_ov002_02139f54(arg0, &sp8, &sp4, &sp0) == 0) {
        return;
    }
    func_ov002_0213a29c(arg0, sp8, sp4, sp0);
}
