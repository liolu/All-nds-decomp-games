/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d9c();
void func_02009640();
s32 func_02009a68();
void func_0200892c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;
    void **temp_r0_2;

    temp_r0 = func_02008d9c(arg0, arg1);
    temp_r4 = arg2 * 4;
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 0);
    func_02009a68(*(s32 *) ((s8 *) temp_r0 + temp_r4), 0, 0);
    temp_r0_2 = *(s32 *) ((s8 *) temp_r0 + temp_r4);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK (**)(), 4)(temp_r0_2);
    }
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = 0;
}
