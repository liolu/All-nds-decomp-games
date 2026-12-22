/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();            /* extern */
s32 func_02031844();                /* extern */

void func_020c7bd4(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if ((temp_r2 == -1) && (M2C_FIELD(arg0, s32 *, 0x28) == -1)) {
        return;
    }
    if ((temp_r2 != -1) && (func_02031844(0, 0x22) != 0)) {
        func_02031788(0, 0x22);
        M2C_FIELD(arg0, s32 *, 0x24) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) == -1) {
        return;
    }
    if (func_02031844(0, 0x24) == 0) {
        return;
    }
    func_02031788(0, 0x24);
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
}
