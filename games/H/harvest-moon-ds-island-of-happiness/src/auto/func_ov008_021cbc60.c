#include "m2c.h"

M2C_UNK func_ov008_021be11c(); /* extern */
M2C_UNK func_ov008_021cbe58();                /* extern */
void *func_ov008_021cbedc();                 /* extern */
M2C_UNK func_ov008_021d648c();                      /* extern */

void func_ov008_021cbc60(M2C_UNK arg0) {
    s32 temp_r1;
    void *temp_r0;

    func_ov008_021d648c();
    temp_r0 = func_ov008_021cbedc(arg0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_ov008_021be11c(4, temp_r1, 0);
    }
    func_ov008_021cbe58(temp_r0);
}
