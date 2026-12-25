#include "m2c.h"

M2C_UNK func_02078908();
M2C_UNK func_02078e98();
M2C_UNK func_02078eb4();
s32 func_02098748();
extern M2C_UNK data_0211018c;

void func_02078e38(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 >= 3) {
        temp_r0 = M2C_FIELD((arg0 + ((arg1 - 3) * 4)), s32 *, 0x5B8);
        if (temp_r0 != 0) {
            func_02078eb4(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
        }
    } else {
        if (func_02098748(&data_0211018c) != 0) {
            return;
        }
        func_02078e98(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_02078908(arg0);
}
