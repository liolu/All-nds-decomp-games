/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d9c();
void func_02009e10();
void func_02009640();
void func_0200873c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02008d9c(arg0, arg1);
    temp_r4 = arg2 * 4;
    func_02009e10(*(s32 *) ((s8 *) temp_r0 + temp_r4));
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 1);
}
