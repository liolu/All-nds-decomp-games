#include "m2c.h"

M2C_UNK func_02078d58();
M2C_UNK func_020792e8();
M2C_UNK func_02079304();
s32 func_02098750();
extern M2C_UNK data_0211020c;

void func_02079288(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 >= 3) {
        temp_r0 = M2C_FIELD((arg0 + ((arg1 - 3) * 4)), s32 *, 0x5B8);
        if (temp_r0 != 0) {
            func_02079304(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
        }
    } else {
        if (func_02098750(&data_0211020c) != 0) {
            return;
        }
        func_020792e8(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_02078d58(arg0);
}
