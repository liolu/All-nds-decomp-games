#include "m2c.h"

void func_020dbb5c();
s32 func_020db908();
extern M2C_UNK func_0208f95c;
extern M2C_UNK func_0208faa0;
void func_0208fa18(s32 arg0, s16 arg1, s16 arg2, s32 arg3) {
    int new_var;
    s32 new_var3;
    s32 temp_r4;
    int new_var2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    temp_r7  = 0x70 * arg1;
    temp_r6  = arg2 * 0x1C;
    temp_r5  = (0x14 + arg0) + temp_r7;
    new_var3 = temp_r6;
    new_var  = arg0 + temp_r7;
    func_020dbb5c(*((s32 *) (((s8 *) temp_r5) + temp_r6)), 8, 8, &func_0208f95c);
    temp_r4                                               = (arg0 + 0x18) + temp_r7;
    *((s32 *) (((s8 *) temp_r5) + temp_r6))               = 0;
    *((s32 *) (((s8 *) temp_r4) + temp_r6))               = 0;
    new_var2                                              = 0x1C;
    *((s32 *) (((s8 *) (new_var + new_var3)) + new_var2)) = 0;
    *((s32 *) (((s8 *) temp_r5) + temp_r6))               = func_020db908(arg3, 8, 8, &func_0208faa0, &func_0208f95c);
    *((s32 *) (((s8 *) temp_r4) + temp_r6))               = arg3;
}
