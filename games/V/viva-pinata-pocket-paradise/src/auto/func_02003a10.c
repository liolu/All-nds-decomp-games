/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b64();                      /* extern */
s32 func_02003b74();                     /* extern */
M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */

void func_02003a10(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, s8 *, 0x2C) = arg3;
    if (arg1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 != arg1) {
            if (temp_r0 != 0) {
                func_02004184(temp_r0 + 4, arg0 + 0x18);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
            if (arg1 != 0) {
                func_02004174(arg1 + 4, arg0 + 0x18);
            }
        }
    }
    if (arg2 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r0_2 != arg2) {
            if (temp_r0_2 != 0) {
                func_02004184(temp_r0_2 + 4, arg0 + 0x20);
            }
            M2C_FIELD(arg0, s32 *, 0x24) = arg2;
            if (arg2 != 0) {
                func_02004174(arg2 + 4, arg0 + 0x20);
            }
        }
    }
    if ((func_02003b74(arg0, M2C_FIELD(arg0, s32 *, 0x1C)) != 0) || (func_02003b74(arg0, M2C_FIELD(arg0, s32 *, 0x24)) != 0)) {
        func_02003b64(arg0);
    }
}
