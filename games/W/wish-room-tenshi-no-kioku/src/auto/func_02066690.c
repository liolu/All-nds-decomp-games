#include "m2c.h"

s32 func_020c3638();
void func_020cb19c();
s32 func_020cba04();
void func_02066748();
void func_020cba18();
s32 func_02066690(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x120);
    if ((u32) (arg1 + arg3) > temp_r0) {
        func_020c3638(temp_r0);
        return 0;
    }
    func_020cb19c((s32) M2C_FIELD(arg0, u16 *, 0x11A));
    if ((u8) func_020cba04() == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02066748(arg0);
        return 0;
    }
    func_020cba18(arg2, arg1, arg3, 0, 0, 1, 7, 0xA, 2);
    return 1;
}
