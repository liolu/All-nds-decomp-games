/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204e800();                     /* extern */
M2C_UNK func_0204f800();                      /* extern */
M2C_UNK func_02058a48();                            /* extern */

s32 func_0204f72c(void *arg0, void **arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r6;

    var_r6 = 0;
    if (arg0 != NULL) {
        if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) == 0x4E465452)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            if ((arg0 != NULL) && ((u32) M2C_FIELD(arg0, u16 *, 6) >= 0x101U)) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        if (arg0 != NULL) {
            if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) == 0x4E465452)) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            if (var_r0_4 != 0) {
                var_r0_5 = 1;
            } else {
                var_r0_5 = 0;
            }
            if (var_r0_5 != 0) {
                if ((arg0 != NULL) && ((u32) M2C_FIELD(arg0, u16 *, 6) >= 0x100U)) {
                    var_r0_6 = 1;
                } else {
                    var_r0_6 = 0;
                }
                if (var_r0_6 != 0) {
                    var_r0_5 = 1;
                } else {
                    var_r0_5 = 0;
                }
            }
        } else {
            var_r0_5 = 0;
        }
        if (var_r0_5 == 0) {
            func_02058a48();
        }
        var_r6 = 1;
    }
    func_0204f800(arg0);
    temp_r0 = func_0204e800(arg0, 0x46494E46);
    if (temp_r0 == 0) {
        *arg1 = NULL;
        return 0;
    }
    *arg1 = temp_r0 + 8;
    if (var_r6 != 0) {
        M2C_FIELD(M2C_FIELD(*arg1, void **, 8), s8 *, 7) = 0;
    }
    return 1;
}
