#include "m2c.h"

s32 func_020c334c();
void func_020caeb0();
s32 func_020cb718();
void func_020662b0();
void func_020cb72c();
s32 func_020661f8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x120);
    if ((u32) (arg1 + arg3) > temp_r0) {
        func_020c334c(temp_r0);
        return 0;
    }
    func_020caeb0((s32) M2C_FIELD(arg0, u16 *, 0x11A));
    if ((u8) func_020cb718() == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_020662b0(arg0);
        return 0;
    }
    func_020cb72c(arg2, arg1, arg3, 0, 0, 1, 7, 0xA, 2);
    return 1;
}
