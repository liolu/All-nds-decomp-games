#include "m2c.h"

void func_0200dc40();
s32 func_020704a4();
void func_0200dcc4();
s32 func_02070500(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0200dc40(arg0);
    if (func_020704a4(arg0, arg1) == 1) {
        temp_r0 = *(M2C_UNK *)arg1;
        if (arg2 < temp_r0) {
            func_0200dcc4(arg0);
            return 1;
        }
        if (arg2 == temp_r0) {
            func_0200dcc4(arg0);
            return 0;
        }
        func_0200dcc4(arg0);
        return -1;
    }
    func_0200dcc4(arg0);
    return 1;
}
