/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_0205ad50();                        /* extern */

void func_02004fec(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0) == arg1) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xC)  = 0;
        M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
        return;
    }
    if (arg1 != M2C_FIELD(arg0, s32 *, 8)) {
        M2C_FIELD(arg0, s32 *, 8)    = arg1;
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4)    = temp_r0;
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg1 - temp_r0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
            if (var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = func_0205ad50(var_r0, M2C_FIELD(arg0, s32 *, 0x14));
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
            func_02001cb8(arg0, arg1);
        }
    }
}
