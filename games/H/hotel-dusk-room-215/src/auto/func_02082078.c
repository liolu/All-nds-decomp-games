#include "m2c.h"

void func_02098da4();
void func_02082078(s32 arg0, s32 arg1) {
    u16 *new_var;
    s32 temp_r2;
    func_02098da4((arg0 + 0x1B4) + (arg1 * 0x10), (0x1B0 + arg0) + (arg1 * 0x10));
    temp_r2  = arg0 + 0x1BC;
    arg0     = ((long long) arg1) * 0x10;
    new_var  = (u16 *) (((s8 *) temp_r2) + arg0);
    *new_var = (*((u16 *) (((s8 *) temp_r2) + arg0))) - 1;
}
