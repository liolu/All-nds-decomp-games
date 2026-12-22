/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02018b28();                     /* extern */
M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_0223f648();                          /* extern */
s32 func_ov003_02292c9c();                          /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */

void func_020197a0(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        var_r0                    = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) &&
        ((func_ov003_02294300(), temp_r0 = func_ov003_02292c9c(), M2C_FIELD(arg0, s32 *, 0x1AEC) = 1, (temp_r0 == -1)) ||
         (temp_r0 == 1))) {
        if ((M2C_FIELD(arg0, s32 *, 0x1AE8) == 1) && (M2C_FIELD(arg0, s32 *, 0x1AD0) == 0)) {
            if (M2C_FIELD(arg0, s32 *, 4) != 0x28) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 4)     = 0;
            M2C_FIELD(arg0, s32 *, 0x12C) = 0;
            func_0201b9c8(arg0, 0x21);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        func_0201b9c8(arg0, 0x21);
        return;
    }
    func_ov003_02294300();
    if (func_ov003_0223f648() == 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x1AE8) == 1) && (M2C_FIELD(arg0, s32 *, 0x1AD0) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 4) == 0x28) {
            M2C_FIELD(arg0, s32 *, 4)     = 0;
            M2C_FIELD(arg0, s32 *, 0x12C) = 0;
            func_0201b9c8(arg0, 0x21);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        func_0201b9c8(arg0, 0x17);
        func_02018b28(0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    func_0201b9c8(arg0, 0x21);
}
