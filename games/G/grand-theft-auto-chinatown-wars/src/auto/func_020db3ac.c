/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dade8();
void func_020dae34();
void func_020db254();
void func_0205f45c();
extern M2C_UNK data_021e1110;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
s32 func_020db3ac(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 var_r2;
    s32 var_r6;
    var_r6                           = 0;
    *((s8 *) (((s8 *) arg0) + 0x21)) = 0;
    var_r2                           = 0;
    if (arg2 == 0) {
        var_r2 = 1;
    }
    if (arg3 != 0) {
        if (arg2 < arg1) {
            var_r2 = 1;
        } else if (arg2 > arg1) {
            *((s8 *) (((s8 *) arg0) + 8)) = 0;
        }
    }
    if (var_r2 != 0) {
        var_r6 = 1;
        if (arg4 != 0) {
            func_020dade8((s32) arg0, 0, 0);
            func_020dae34((s32) arg0, 1);
        } else {
            func_020db254((s32) arg0, arg1);
        }
    }
    if ((arg5 == 0) && (var_r6 == 0)) {
        func_020dade8((s32) arg0, arg2, 1);
    }
    if ((((arg2 >= 1) && (arg2 > ((s32) (*((s32 *) (((s8 *) arg0) + 0x10)))))) && ((*((u8 *) (((s8 *) arg0) + 9))) != 2)) &&
        ((*((u8 *) (((s8 *) arg0) + 0x20))) ==
         (*((s32 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4))))) + 0xE7C))))) {
        func_0205f45c((s32) (&data_021e1110));
    }
    return var_r6;
}
