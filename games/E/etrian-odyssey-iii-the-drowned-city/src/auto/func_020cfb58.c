/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020699d0();           /* extern */
void *func_020cef04();                              /* extern */

void func_020cfb58(s32 arg0) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_020cef04();
    temp_r1 = arg0 - M2C_FIELD(temp_r0, s32 *, 0x6C);
    if (temp_r1 < 0) {
        return;
    }
    if (temp_r1 >= (s32) M2C_FIELD(temp_r0, s32 *, 0x60)) {
        return;
    }
    func_020699d0(M2C_FIELD(temp_r0, s32 *, 0x34), temp_r1, 0xA);
}
