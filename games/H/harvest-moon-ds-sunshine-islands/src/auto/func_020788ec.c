#include "m2c.h"

M2C_UNK func_02031c40();           /* extern */
s32 func_0203366c();                        /* extern */
M2C_UNK func_0204c31c();             /* extern */
M2C_UNK func_02078990();                      /* extern */
extern s32 data_020f57c0;

void func_020788ec(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x68);
    if ((u32) (temp_r2 - 0x1C) <= 1U) {
        if (func_0203366c(data_020f57c0, 0x24A) == 2) {
            var_r1 = 9;
        } else {
            var_r1 = 7;
        }
        func_0204c31c(arg0, var_r1);
    } else if ((temp_r2 >= 0x22) && (temp_r2 <= 0x4F)) {
        func_0204c31c(arg0, 7);
    } else {
        func_0204c31c(arg0, 0xC);
    }
    func_02031c40(data_020f57c0, M2C_FIELD(arg0, s32 *, 0x68), 0);
    func_02078990(arg0);
}
