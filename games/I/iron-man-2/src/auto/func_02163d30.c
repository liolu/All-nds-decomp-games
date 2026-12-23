/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02162970();                          /* extern */
M2C_UNK func_021629e0();                      /* extern */
s32 func_02163d88();                          /* extern */

s32 func_02163d30(void *arg0) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r6;
    void *temp_r4;

    var_r6 = 0;
    if (2 & M2C_FIELD(arg0, s32 *, 0x14)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x20);
        temp_r7 = func_02162970(arg0);
        if (func_02163d88(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x14)    = (s32) (M2C_FIELD(arg0, s32 *, 0x14) & ~4);
            var_r6                          = M2C_FIELD(temp_r4, s32 *, 0x1C);
            M2C_FIELD(temp_r4, s32 *, 4)    = (s32) M2C_FIELD(temp_r4, s32 *, 0x14);
            M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r4, s32 *, 0x18);
            M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
        }
        if (temp_r7 != 0) {
            func_021629e0(arg0);
        }
    }
    return var_r6;
}
