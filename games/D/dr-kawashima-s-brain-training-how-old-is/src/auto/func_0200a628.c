/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
void func_02005598();
s32 func_02006eb0();
s32 func_02009cfc();
s32 func_0200a6bc();
void func_0200a628(void *arg0) {
    void *var_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 var_r0;

    var_r6  = arg0;
    temp_r5 = M2C_FIELD(var_r6, s32 *, 8);
    if (var_r6 == 0) {
        return;
    }
loop_3:
    temp_r4 = func_02006e9c();
    M2C_FIELD(var_r6, s32 *, 0xC) |= 0x40;
    if (M2C_FIELD(var_r6, s32 *, 0xC) & 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02005598(var_r6 + 0x18);
        func_02006eb0(temp_r4);
        return;
    }
    M2C_FIELD(var_r6, s32 *, 0xC) |= 8;
    func_02006eb0(temp_r4);
    if (func_02009cfc(var_r6, M2C_FIELD(var_r6, s32 *, 0x10)) == 6) {
        return;
    }
    var_r6 = (void *) func_0200a6bc(temp_r5);
    if (var_r6 == 0) {
        return;
    }
    goto loop_3;
}
