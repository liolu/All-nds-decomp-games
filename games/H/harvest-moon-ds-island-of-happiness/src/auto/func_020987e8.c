#include "m2c.h"

M2C_UNK func_02047ee4();      /* extern */
s32 func_0204804c();                    /* extern */
M2C_UNK func_0204807c();            /* extern */
u32 func_0204808c();                    /* extern */
extern M2C_UNK data_020ccd18;
extern s32 data_02115210;

void func_020987e8(M2C_UNK arg0) {
    s32 temp_r0_2;
    s32 temp_r6;
    u32 temp_r0;

    temp_r6 = data_02115210;
    temp_r0 = func_0204808c(temp_r6, arg0);
    if (temp_r0 >= 6U) {
        return;
    }
    if (func_0204804c(temp_r6, arg0) < (s32) * ((M2C_UNK *) ((s8 *) &data_020ccd18 + (temp_r0 * 4)))) {
        return;
    }
    func_02047ee4(temp_r6, 0x34B, temp_r0 + 1, arg0);
    temp_r0_2 = (s32) func_0204808c(temp_r6, arg0);
    if (temp_r0_2 >= 6) {
        return;
    }
    func_0204807c(temp_r6, arg0, (s8) (temp_r0_2 + 1));
}
