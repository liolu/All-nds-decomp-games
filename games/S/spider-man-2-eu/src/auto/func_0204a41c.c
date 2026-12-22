/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204a4c8();               /* extern */
M2C_UNK func_0204a4ec();                         /* extern */
s32 func_0204a4f8();                /* extern */
s32 func_0204a520();                /* extern */
extern M2C_UNK (*data_021631cc)(s32);

s32 func_0204a41c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = func_0204a520(arg0, arg3);
    if (temp_r0 == -1) {
        return 0;
    }
    if (arg2 < temp_r0) {
        return 0;
    }
    temp_r0_2 = func_0204a4f8(arg0, arg3);
    if (temp_r0_2 == -1) {
        return 0;
    }
    temp_r4 = func_0204a4c8(arg1, temp_r0, temp_r0_2);
    func_0204a4ec(temp_r0_2);
    if (data_021631cc != NULL) {
        data_021631cc(temp_r4);
    }
    return 1;
}
