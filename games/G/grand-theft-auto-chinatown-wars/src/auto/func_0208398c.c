/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02098e34();
void func_02098e40();
s32 _u32_div_f();
s32 func_01ff89b8();
void func_01ff84a8();
extern M2C_UNK data_027e0954;

void func_0208398c(void *arg0, void **arg1, s32 arg2) {
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r7;

    temp_r7 = func_02098e34((s32) &data_027e0954, M2C_FIELD(arg0, s32 *, 0x10) + (0x111 * M2C_FIELD(*arg1, u8 *, 0x14C)));
    func_02098e40((s32) spC, (s32) &data_027e0954, M2C_FIELD(arg0, s32 *, 0x10) + (0x111 * M2C_FIELD(*arg1, u8 *, 0x14C)));
    (*(s32 *) sp0) = func_01ff89b8(0x1000, _u32_div_f(0x1E * temp_r7, (s32) ((*(s32 *) spC) * 0x10) >> 0xC));
    func_01ff84a8((s32) sp4, arg2, (s32) sp0);
    M2C_FIELD(arg2, s16 *, 0)    = (s16) M2C_FIELD(sp0, s16 *, 4);
    M2C_FIELD(arg2, s16 *, 2)    = (s16) M2C_FIELD(sp0, s16 *, 6);
    M2C_FIELD(arg2, s16 *, 4)    = (s16) M2C_FIELD(sp0, s16 *, 8);
    M2C_FIELD(arg0, s8 *, 0x41)  = 1;
    M2C_FIELD(arg0, s16 *, 0x20) = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x22) = (s16) M2C_FIELD(arg2, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) M2C_FIELD(arg2, s16 *, 4);
}
