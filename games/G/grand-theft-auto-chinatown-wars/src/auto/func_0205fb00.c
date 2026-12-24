/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_0205fb00(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    u32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    sp0                       = arg0;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    sp4                       = arg1;
    func_0200c408(M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2);
    var_r5 = sp0;
    var_r4 = 0;
    do {
        func_0200c408(M2C_FIELD(var_r5, s32 *, 0x14), sp4 + 0x12, arg2);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
    temp_r0 = M2C_FIELD(sp0, s32 *, 0x24);
    if (temp_r0 != 0) {
        temp_r1 = sp4 + 0xA;
        sp4     = temp_r1;
        func_0200c408(temp_r0, temp_r1, arg2);
    }
}
