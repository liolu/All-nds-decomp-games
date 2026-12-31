#include "m2c.h"

void func_0200dc40();
s32 func_020443f4();
void func_0200dcc4();
extern M2C_UNK data_021c0648;

s32 func_0206fbe0(s32 arg0) {
    s32 temp_r1;

    func_0200dc40(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 != -1) {
        if (func_020443f4(&data_021c0648, temp_r1) == 1) {
            func_0200dcc4(arg0);
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x30) = -1;
    }
    func_0200dcc4(arg0);
    return 0;
}
