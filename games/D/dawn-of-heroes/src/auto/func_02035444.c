/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_0205ad50();                        /* extern */
extern M2C_UNK func_0200504c;

void func_02035444(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    if (arg2 == 0) {
        func_02001cb8(arg0 + 8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    if (M2C_FIELD(arg0, s32 *, 8) == arg1) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
        return;
    }
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x10)) {
        M2C_FIELD(arg0, s32 *, 0x10)      = arg1;
        temp_r0                           = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC)       = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x14)      = (s32) (arg1 - temp_r0);
        M2C_FIELD(arg0, s32 *, 0x18)      = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_0200504c;
        M2C_FIELD(arg0, s32 *, 0x20)      = 1;
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
            if (var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            M2C_FIELD(arg0, s32 *, 0x24) = func_0205ad50(var_r0, M2C_FIELD(arg0, s32 *, 0x1C));
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) == 0) {
            func_02001cb8(arg0 + 8, arg1);
        }
    }
}
