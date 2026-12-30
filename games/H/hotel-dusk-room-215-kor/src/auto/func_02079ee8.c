#include "m2c.h"

M2C_UNK func_020799b8();
M2C_UNK func_02079f48();
M2C_UNK func_02079f64();
s32 func_0209a1c8();
extern M2C_UNK data_021105f8;

void func_02079ee8(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 >= 3) {
        temp_r0 = M2C_FIELD((arg0 + ((arg1 - 3) * 4)), s32 *, 0x5B8);
        if (temp_r0 != 0) {
            func_02079f64(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
        }
    } else {
        if (func_0209a1c8(&data_021105f8) != 0) {
            return;
        }
        func_02079f48(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_020799b8(arg0);
}
