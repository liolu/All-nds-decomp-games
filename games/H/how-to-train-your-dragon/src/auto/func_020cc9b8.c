/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffd598();          /* extern */
M2C_UNK func_020cca18();                         /* extern */
M2C_UNK func_020ccb50();          /* extern */
M2C_UNK func_020cd6c0(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_020cc9b8(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5) {
    s32 sp0;

    sp0 = arg2;
    func_020ccb50(arg0, arg1, arg3, 0);
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_020cca18(arg0);
        if (arg4 != NULL) {
            func_020cd6c0(arg0, arg4, arg5);
            func_01ffd598(arg0, arg1, sp0, 0xC4000000 | (arg3 >> 2));
            return;
        }
        func_01ffd598(arg0, arg1, sp0, 0x84000000 | (arg3 >> 2));
    }
}
