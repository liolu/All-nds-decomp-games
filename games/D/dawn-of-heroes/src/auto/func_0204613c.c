/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_0205ad50();                        /* extern */
extern M2C_UNK func_0200504c;

void func_0204613c(void *arg0, s32 arg1) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xBC) == arg1) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
    } else if (arg1 != M2C_FIELD(arg0, s32 *, 0xC4)) {
        M2C_FIELD(arg0, s32 *, 0xC4)      = arg1;
        M2C_FIELD(arg0, s32 *, 0xC0)      = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
        M2C_FIELD(arg0, s32 *, 0xC8)      = (s32) (arg1 - M2C_FIELD(arg0, s32 *, 0xC0));
        M2C_FIELD(arg0, s32 *, 0xCC)      = 0;
        M2C_FIELD(arg0, M2C_UNK **, 0xDC) = &func_0200504c;
        M2C_FIELD(arg0, s32 *, 0xD4)      = 1;
        if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
            if (var_r0 < 0) {
                var_r0 = 0 - var_r0;
            }
            M2C_FIELD(arg0, s32 *, 0xD8) = func_0205ad50(var_r0, M2C_FIELD(arg0, s32 *, 0xD0));
        }
        if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
            func_02001cb8(arg0 + 0xBC, arg1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = 0xF;
    M2C_FIELD(arg0, s32 *, 0xE0) = 1;
}
