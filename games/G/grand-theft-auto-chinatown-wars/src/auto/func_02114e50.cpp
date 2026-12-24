/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02143468(...);
s32 func_02111960(...);
void func_0211b8f8(...);
void func_021438a8(...);
extern M2C_UNK data_0216db2c;
extern M2C_UNK data_0216db68;
extern M2C_UNK data_0216db80;
extern M2C_UNK data_0216db8c;
extern M2C_UNK data_0216db9c;
extern M2C_UNK data_0216dbac;

s32 func_02114e50(s32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r7;
    s32 var_r6;

    sp0 = (s32) (arg0);
    sp4 = (s32) (arg2);
    if (arg2 == 0) {
        func_02143468((s32) &data_0216db9c, (s32) &data_0216db80, (s32) &data_0216db2c, 0x55);
    }
    if (arg3 < 0) {
        func_02143468((s32) &data_0216dbac, (s32) &data_0216db80, (s32) &data_0216db2c, 0x56);
    }
    if (arg1 == 0) {
        func_02143468((s32) &data_0216db68, (s32) &data_0216db80, (s32) &data_0216db2c, 0x57);
    }
    if (sp4 == 0) {
        return (s32) (0);
    }
    temp_r0 = (s32) (M2C_FIELD(arg1, s32 *, 8));
    var_r7  = (s32) (M2C_FIELD(arg1, s32 *, 4));
    sp8     = (s32) (temp_r0);
    var_r6  = (s32) (M2C_FIELD(arg1, s32 *, 0));
    if ((s32) (var_r7 - temp_r0) < arg3) {
        var_r0 = (s32) (0x800);
        if (arg3 >= 0x800) {
            var_r0 = (s32) (arg3);
        }
        var_r7 += var_r0;
        var_r6 = (s32) (func_02111960(var_r6, var_r7 + 1));
        if (var_r6 == 0) {
            func_0211b8f8(sp0, (s32) &data_0216db8c);
            return (s32) (1);
        }
    }
    func_021438a8(var_r6 + sp8, sp4, arg3);
    *(s8 *) ((s8 *) var_r6 + (sp8 + arg3)) = 0;
    M2C_FIELD(arg1, s32 *, 8)              = (s32) ((s32) (M2C_FIELD(arg1, s32 *, 8) + arg3));
    M2C_FIELD(arg1, s32 *, 4)              = (s32) (var_r7);
    M2C_FIELD(arg1, s32 *, 0)              = (s32) (var_r6);
    return (s32) (0);
}
}
