#include "m2c.h"

s32 func_020c54f4();
void func_020cd058();
s32 func_020cd8c0();
void func_020670b0();
void func_020cd8d4();
s32 func_02066fbc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x120);
    if ((u32) (arg1 + arg3) > temp_r0) {
        func_020c54f4(temp_r0);
        return 0;
    }
    func_020cd058((s32) M2C_FIELD(arg0, u16 *, 0x11A));
    if ((u8) func_020cd8c0() == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020670b0(arg0);
        return 0;
    }
    func_020cd8d4(arg1, arg2, arg3, 0, 0, 1, 6, 1, 0);
    return 1;
}
