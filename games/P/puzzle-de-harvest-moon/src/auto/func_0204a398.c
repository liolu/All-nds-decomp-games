#include "m2c.h"

M2C_UNK func_02042804();     /* extern */
M2C_UNK func_02042c50();                /* extern */
M2C_UNK func_02043f4c();       /* extern */
s32 func_02045334();           /* extern */
s32 func_0204a294();                                /* extern */
extern M2C_UNK data_02079348;

s32 func_0204a398(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0204a294();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02043f4c(arg0, temp_r0, arg1);
    func_02042c50(temp_r0, arg1);
    temp_r4 = func_02045334(0xA, temp_r0, 0);
    func_02042804(&data_02079348, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
