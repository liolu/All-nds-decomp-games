/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02118e7c(...);
s32 func_02118ebc(...);
s32 func_02111960(...);
void func_02111970(...);
void func_0211b8f8(...);
void func_021154fc(...);
void func_021438a8(...);
extern M2C_UNK data_0216e714;

void func_02119188(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    sp0    = (s32) (arg2);
    sp8    = (s32) (arg5);
    var_r4 = (s32) (func_02118e7c(arg5, arg0, arg1));
    if (var_r4 == 0) {
        var_r4 = (s32) (func_02118ebc(sp8, -1, 0));
        if (var_r4 != 0) {
            M2C_FIELD(var_r4, s32 *, 0)   = (s32) (0x68);
            M2C_FIELD(var_r4, s32 *, 8)   = (s32) (arg0);
            M2C_FIELD(var_r4, s16 *, 0xC) = (s16) ((s16) arg1);
            goto block_3;
        }
    } else {
    block_3:
        temp_r0 = (s32) (M2C_FIELD(var_r4, s32 *, 0x20));
        temp_r7 = (s32) (M2C_FIELD(var_r4, s32 *, 0x24));
        sp4     = (s32) (temp_r0);
        var_r5  = (s32) (M2C_FIELD(var_r4, s32 *, 0x1C));
        if (arg3 > (s32) (temp_r0 - temp_r7)) {
            var_r0 = (s32) (0x800);
            if (arg3 >= 0x800) {
                var_r0 = (s32) (arg3);
            }
            sp4       = (s32) (temp_r7 + var_r0);
            temp_r0_2 = (s32) (func_02111960(var_r5, sp4 + 1));
            if (temp_r0_2 == 0) {
                func_02111970(var_r5);
                func_0211b8f8(sp8, (s32) &data_0216e714);
                func_021154fc(sp8, 1, 0);
                return;
            }
            var_r5 = (s32) (temp_r0_2);
            goto block_9;
        }
    block_9:
        func_021438a8(var_r5 + temp_r7, sp0, arg3);
        M2C_FIELD(var_r4, s32 *, 0x1C)                           = (s32) (var_r5);
        M2C_FIELD(var_r4, s32 *, 0x24)                           = (s32) ((s32) (M2C_FIELD(var_r4, s32 *, 0x24) + arg3));
        M2C_FIELD(var_r4, s32 *, 0x20)                           = (s32) (sp4);
        *(s8 *) ((s8 *) var_r5 + M2C_FIELD(var_r4, s32 *, 0x24)) = 0;
    }
}
}
