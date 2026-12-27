#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */
M2C_UNK func_02075124();                /* extern */
M2C_UNK func_02085ce0();                /* extern */
s32 func_02086bc8();                                /* extern */
s32 func_02086bd8();                          /* extern */
s32 func_02086bf8();                                /* extern */

void func_ov002_0219c294(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02086bc8();
    if (temp_r0 != 0) {
        func_02085ce0(temp_r0, arg1);
    }
    temp_r0_2 = func_02086bd8(arg0);
    if ((temp_r0_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x49) == 0)) {
        func_02075124(temp_r0_2, arg1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    if (func_02086bf8() == 0) {
        return;
    }
    func_0202a014(arg1, M2C_FIELD(arg0, s32 *, 0x44));
}
