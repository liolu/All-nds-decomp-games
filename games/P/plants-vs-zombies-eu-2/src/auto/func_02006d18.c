/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb490(); /* extern */
M2C_UNK func_02003ea4(M2C_UNK, M2C_UNK (*)(s32), s32); /* extern */
M2C_UNK func_02006e14();                     /* extern */
M2C_UNK func_02006f8c(); /* extern */

void func_02006d18(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5, s32 arg6) {
    u32 temp_r3;
    u32 temp_r3_2;

    func_02006f8c(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 == NULL) {
            return;
        }
        arg4(arg5);
        return;
    }
    func_02006e14(arg0);
    if (arg4 != NULL) {
        func_02003ea4(arg0, arg4, arg5);
        temp_r3 = arg3 >> 2;
        if (arg6 != 0) {
            func_01ffb490(arg0, arg1, arg2, temp_r3 | 0xC4000000, 0);
            return;
        }
        func_01ffb490(arg0, arg1, arg2, temp_r3 | 0x44000000, 4);
        return;
    }
    temp_r3_2 = arg3 >> 2;
    if (arg6 != 0) {
        func_01ffb490(arg0, arg1, arg2, temp_r3_2 | 0x84000000, 0);
        return;
    }
    func_01ffb490(arg0, arg1, arg2, temp_r3_2 | 0x04000000, 4);
}
