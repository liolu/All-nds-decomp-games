/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */

void func_02070cf0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 var_r0;
    s32 var_r1;
    s32 var_r1_2;

    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 8), var_r1);
    if ((arg1 != 0) && (M2C_FIELD(arg0, u8 *, 0xC) != 0)) {
        if (arg2 != 0) {
            if (arg2 != 0) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            func_0200c384(M2C_FIELD(arg0, s32 *, 8), var_r1_2);
        } else {
            func_0200c384(M2C_FIELD(arg0, s32 *, 8), 1);
        }
    } else {
        func_0200c384(M2C_FIELD(arg0, s32 *, 8), 0);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xD) = 1;
        if (arg3 != 0) {
            var_r0 = -1;
        } else {
            var_r0 = 0x2D;
        }
        M2C_FIELD(arg0, s16 *, 0x10) = var_r0;
        if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 4), 1);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0xD)   = 0;
        M2C_FIELD(arg0, s16 *, 0x10) = 0;
        if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 4), 0);
        }
    }
}
