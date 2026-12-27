#include "m2c.h"

M2C_UNK func_020a8f60();                      /* extern */
M2C_UNK func_020a8f80();                      /* extern */

void func_ov002_021901e0(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r1 & ~2);
        func_020a8f60(arg0 + 0x74);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r1 | 2);
    func_020a8f80(arg0 + 0x74);
}
