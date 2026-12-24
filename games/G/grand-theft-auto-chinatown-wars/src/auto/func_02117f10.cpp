/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0211b8f8(...);
s32 func_02111550(...);
s32 func_02110cb4(...);
s32 func_02110b94(...);
void func_02111970(...);
extern M2C_UNK data_0216e570;
extern M2C_UNK func_02117eb0;

s32 func_02117f10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[2];
    s32 temp_r0;
    s8 *temp_r0_2;

    if (arg2 == 0) {
        func_0211b8f8(arg0, (s32) &data_0216e570);
        return (s32) (2);
    }
    (*(s32 *) sp4) = func_02111550(arg2);
    temp_r0        = (s32) (func_02110cb4(arg1, (s32) sp4, (s32) &func_02117eb0, 0, 1));
    if (temp_r0 != -1) {
        temp_r0_2 = (s8 *) ((s8 *) func_02110b94(arg1, temp_r0));
        func_02111970(M2C_FIELD(temp_r0_2, s32 *, 4));
        M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) (func_02111550(arg3));
    }
    func_02111970((*(s32 *) sp4));
    (*(s32 *) sp4) = 0;
    return (s32) (0);
}
}
