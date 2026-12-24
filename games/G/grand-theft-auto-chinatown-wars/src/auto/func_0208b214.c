/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f4a38();
void func_0208b214(s32 arg0, s32 *arg1, void *arg2, s32 arg3) {
    s32 new_var;
    new_var = *arg1;
    if (!((((u32) ((*((u8 *) (((s8 *) arg2) + 0x390))) << 0x1C)) >> 0x1C) & (1 << arg3))) {
        func_020f4a38(new_var, (s32) arg2, arg3);
    }
}
