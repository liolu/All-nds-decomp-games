/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();            /* extern */
s32 func_02031844();                /* extern */
s32 func_02031874();                /* extern */

s32 func_ov002_02143e00(void) {
    if (func_02031844(0x10, 0x80) == 0) {
        return 0;
    }
    if (func_02031874(0x10, 0x80) != 0) {
        func_020310cc(0x10, 0x80);
    }
    return 1;
}
