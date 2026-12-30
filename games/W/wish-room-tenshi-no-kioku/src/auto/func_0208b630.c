#include "m2c.h"

void func_02098ea8();
void func_02098e78();
void func_02098e68();
void func_0208b630(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[16];
    s32 temp_r4;

    temp_r4 = arg2 * 0xC4;
    func_02098ea8(sp0, M2C_FIELD(arg0, s32 *, 0x18) + temp_r4 + 0x40, arg1);
    func_02098e78(M2C_FIELD(arg0, s32 *, 0x18) + temp_r4 + 0x40, sp0);
    func_02098e68(sp0);
}
