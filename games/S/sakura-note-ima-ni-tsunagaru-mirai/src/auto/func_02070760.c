#include "m2c.h"

void func_0200dc40();
s32 func_020443f4();
void func_0200dcc4();
extern M2C_UNK data_021c0648;

s32 func_02070760(s32 arg0, void *arg1) {
    s32 temp_r1;

    func_0200dc40(arg0);
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_r1 != -1) {
        if (func_020443f4(&data_021c0648, temp_r1) == 1) {
            func_0200dcc4(arg0);
            return 1;
        }
        M2C_FIELD(arg1, s32 *, 0x10) = -1;
    }
    func_0200dcc4(arg0);
    return 0;
}
