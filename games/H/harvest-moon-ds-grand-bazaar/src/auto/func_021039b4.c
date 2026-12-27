#include "m2c.h"

M2C_UNK func_020f62f8();                /* extern */
s32 func_020f7c2c();                                /* extern */
s32 func_02102fb4();                                /* extern */
s32 func_021030a8();           /* extern */
s32 func_02116d34();      /* extern */

void func_021039b4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020f7c2c();
    temp_r4 = temp_r0;
    if (arg3 != 0) {
        if ((func_02102fb4() != 0) && (func_02116d34(temp_r4, arg1, arg2, arg3) == 0)) {
            return;
        }
        if (func_021030a8(temp_r4, arg1, arg2) != 0) {
            return;
        }
        func_020f62f8(6, 0xFFFE82A2);
        return;
    }
    func_02116d34(temp_r0, arg1, arg2, arg3);
}
