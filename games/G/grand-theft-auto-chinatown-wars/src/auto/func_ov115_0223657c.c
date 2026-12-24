/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02005570();
s32 func_02142570();
s32 func_ov115_0223657c(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r7;
    u32 var_r4;
    s8 *new_var2;
    void *temp_r0;
    void **new_var;
    s32 var_r5;
    temp_r7 = func_02005570(arg1);
    var_r4  = 0;
    if (var_r4 < ((u32) (*(*((u16 **) (((s8 *) arg0) + 0x90)))))) {
        var_r5   = 0;
        new_var2 = (s8 *) arg0;
        do {
            temp_r0 = (*((s32 *) (((s8 *) (*((u16 **) (new_var2 + 0x90)))) + 4))) + var_r5;
            sp0     = temp_r0;
            new_var = &temp_r0;
            if (func_02142570(*((s32 *) (((s8 *) (*new_var)) + 0x10)), temp_r7) == 0) {
                return (s32) sp0;
            }
            var_r4 += 1;
            var_r5 += 0x14;
        } while (var_r4 < ((u32) (*(*((u16 **) (new_var2 + 0x90))))));
    }
    return 0;
}
