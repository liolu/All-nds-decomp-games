/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02031788();                /* extern */
s32 func_02031844();                    /* extern */
s32 func_02035ac8();                         /* extern */
M2C_UNK func_02035ae0();                     /* extern */
void *func_020c8a5c();                              /* extern */

void func_020c8da8(void) {
    void *temp_r0;

    temp_r0 = func_020c8a5c();
    if (M2C_FIELD(temp_r0, s32 *, 0x44) == -1) {
        return;
    }
    if (func_02031844(0x10, M2C_FIELD(temp_r0, s32 *, 0x40)) != 0) {
        func_02031788(0x10, M2C_FIELD(temp_r0, s32 *, 0x40));
    }
    if (func_02031844(0x10, M2C_FIELD(temp_r0, s32 *, 0x44)) != 0) {
        func_02031788(0x10, M2C_FIELD(temp_r0, s32 *, 0x44));
    }
    if (func_02035ac8(0x10) == 0) {
        return;
    }
    func_02035ae0(0x10);
}
