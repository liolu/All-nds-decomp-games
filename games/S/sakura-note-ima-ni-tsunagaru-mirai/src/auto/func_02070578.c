#include "m2c.h"

void func_0200dc40();
s32 func_020704a4();
void func_0200dcc4();
s32 func_02070578(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r4;

    func_0200dc40(arg0);
    temp_r4 = M2C_FIELD(arg1, s32 *, 4);
    if (func_020704a4(arg0, arg1) == 1) {
        if (arg2 > temp_r4) {
            func_0200dcc4(arg0);
            return 1;
        }
        if (arg2 == temp_r4) {
            func_0200dcc4(arg0);
            return 0;
        }
        func_0200dcc4(arg0);
        return -1;
    }
    func_0200dcc4(arg0);
    return 1;
}
