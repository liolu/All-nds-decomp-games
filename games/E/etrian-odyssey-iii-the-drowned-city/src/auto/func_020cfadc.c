/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020697d8();           /* extern */
void *func_020cef04();                              /* extern */
M2C_UNK func_020cfab8();                            /* extern */

void func_020cfadc(s32 arg0) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0                         = func_020cef04();
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg0;
    temp_r1                         = arg0 - M2C_FIELD(temp_r0, s32 *, 0x6C);
    if ((temp_r1 >= 0) && (temp_r1 < (s32) M2C_FIELD(temp_r0, s32 *, 0x60))) {
        func_020697d8(M2C_FIELD(temp_r0, s32 *, 0x34), temp_r1, 1);
    }
    func_020cfab8();
}
