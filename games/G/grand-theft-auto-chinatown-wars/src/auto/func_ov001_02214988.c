/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02214988(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    s32 temp_r3;
    s32 temp_r1;
    s32 *var_r5;

    var_r5 = M2C_FIELD(arg0, s32 **, 8);
    if (arg1 >= 0) {
        if ((arg2 != 0x100) && (arg2 != 0x300)) {
            temp_r3                            = arg1 * 8;
            *(s32 *) ((s8 *) var_r5 + temp_r3) = arg2 | (0xC1FFFCFF & *(s32 *) ((s8 *) var_r5 + temp_r3));
            return;
        }
        temp_r1                            = arg1 * 8;
        *(s32 *) ((s8 *) var_r5 + temp_r1) = arg2 | (0xC1FFFCFF & *(s32 *) ((s8 *) var_r5 + temp_r1)) | (arg3 << 0x19);
        return;
    }
    var_r2 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0xC) > 0) {
        do {
            if ((arg2 != 0x100) && (arg2 != 0x300)) {
                *var_r5 = (0xC1FFFCFF & *var_r5) | arg2;
            } else {
                *var_r5 = (0xC1FFFCFF & *var_r5) | arg2 | (arg3 << 0x19);
            }
            var_r2 += 1;
            var_r5 = (s32 *) ((s8 *) var_r5 + 8);
        } while (var_r2 < (s32) M2C_FIELD(arg0, u8 *, 0xC));
    }
}
