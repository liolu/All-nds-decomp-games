/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();            /* extern */
s32 func_02031844();                /* extern */

void func_020c7a94(void *arg0) {
    if (func_02031844(0, 0x22) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = -1;
    } else {
        func_02030f1c(0, 0x22);
        M2C_FIELD(arg0, s32 *, 0x24) = 0x22;
    }
    if (func_02031844(0, 0x24) != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = -1;
        return;
    }
    func_02030f1c(0, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = 0x24;
}
