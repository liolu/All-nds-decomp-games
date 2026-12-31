#include "m2c.h"

void func_0200dc40();
void func_020453e8();
s32 func_02045270();
void func_0200dcc4();
s32 func_02045394(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_0200dc40(arg0 + 0x174);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x118);
    if (temp_r1 != 0) {
        func_020453e8(arg0, temp_r1);
    }
    M2C_FIELD(arg0, s32 *, 0x118) = func_02045270(arg0, arg1, 1, 0, 0);
    func_0200dcc4(arg0 + 0x174);
    return M2C_FIELD(arg0, s32 *, 0x118);
}
