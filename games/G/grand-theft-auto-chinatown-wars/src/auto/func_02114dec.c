/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111960();
M2C_UNK func_0211b8f8();
M2C_UNK func_02143468();
extern M2C_UNK data_0216db14;
extern M2C_UNK data_0216db68;
extern M2C_UNK data_0216db80;
extern M2C_UNK data_0216db8c;
s32 func_02114dec(s32 arg0, void *arg1, s8 arg2) {
    s32 sp0;
    int temp_r6;
    s32 var_r0;
    s32 var_r4;
    sp0 = arg0;
    if (arg1 == ((void *) 0)) {
        func_02143468(&data_0216db68, &data_0216db80, &data_0216db14, 0x29);
    }
    temp_r6 = *((s32 *) (((s8 *) arg1) + 8));
    var_r4  = *((s32 *) (((s8 *) arg1) + 4));
    var_r0  = *((s32 *) (((s8 *) arg1) + 0));
    if (var_r4 == temp_r6) {
        var_r4 += 0x800;
        var_r0 = func_02111960(var_r0, var_r4 + 1);
        if (var_r0 == 0) {
            func_0211b8f8(sp0, &data_0216db8c);
            return 1;
        }
    }
    *((s8 *) (((s8 *) var_r0) + temp_r6))       = arg2;
    *((s8 *) (((s8 *) var_r0) + (temp_r6 + 1))) = 0;
    *((s32 *) (((s8 *) arg1) + 8))              = (s32) ((*((s32 *) (((s8 *) arg1) + 8))) + 1);
    *((s32 *) (((s8 *) arg1) + 4))              = var_r4;
    *((s32 *) (((s8 *) arg1) + 0))              = var_r0;
    return 0;
}
