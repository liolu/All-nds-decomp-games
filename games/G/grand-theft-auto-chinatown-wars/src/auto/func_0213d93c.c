/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd68();
void func_02135d58();
s32 func_0213cd18();
void func_0213cc04();
s32 func_02136ea8();
s32 func_02136e14();
s32 func_0213cccc();
s32 func_0213d93c(s32 arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 sp8[8];
    s32 sp0[2];
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0213cd68(1, 2, arg2, arg3);
    if (var_r0 == 0) {
        if (arg1 == 0) {
            return 6;
        }
        func_02135d58((s32) arg1, *arg1 * 2);
        temp_r0                          = (void *) func_0213cd18();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_0213cc04(0xC, arg0);
        M2C_FIELD(sp0, s16 *, 0)  = 0xC;
        M2C_FIELD(sp0, u16 **, 4) = arg1;
        if (arg2 != 0) {
            func_02136ea8(arg2, (s32) sp8, 0x18);
        } else {
            func_02136e14((s32) sp8, 0, 0x18);
        }
        M2C_FIELD(sp8, s32 *, 24)   = arg3;
        M2C_FIELD(sp0, u16 *, 0x26) = (u16) arg4;
        var_r0                      = func_0213cccc((s32) sp0, 0x28);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        return var_r0;
    }
    return var_r0;
}
