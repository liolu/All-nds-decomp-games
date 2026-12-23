/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02098bb0(s32 *arg0, void *arg1) {
    s32 spC;

    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, s32, void *, void *, s32, s32, s32), 0x2C)(&spC, arg1 + 4, arg1 + 8, arg1 + 0x14,
                                                                                  arg1 + 0x1C, arg1 + 0x20, arg1 + 0x28);
    *arg0 = spC;
}
