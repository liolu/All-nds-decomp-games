/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

s32 _s32_div_f(s32, u16);
u32 GetRnd();
M2C_UNK SetDestination(void *, s32, s32);

void UnitLogic_OnHit17_Relocate(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_ret;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xE8);
    if (_s32_div_f(M2C_FIELD(temp_r1, u16 *, 0x10) * 0x64, M2C_FIELD(temp_r1, u16 *, 0x12)) > 0x3C) {
        temp_r4  = GetRnd();
        temp_ret = GetRnd();
        temp_r0  = temp_ret;
        SetDestination(arg0, (temp_r4 % 5) + 0xB, (temp_ret % 10) + 5);
    }
}
