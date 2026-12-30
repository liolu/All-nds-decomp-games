#include "m2c.h"

s32 _s32_div_f(s32, u16);                        /* extern */
u32 GetRnd();                          /* extern */

s32 UnitLogicB_Skill24_ByMissingHp(void *arg0) {
    s32 temp_r4;
    s32 temp_r0;
    s32 temp_ret;
    void *temp_r1;

    temp_r1  = M2C_FIELD(arg0, void **, 0xE8);
    temp_r4  = 0x64 - _s32_div_f(M2C_FIELD(temp_r1, u16 *, 0x10) * 0x64, M2C_FIELD(temp_r1, u16 *, 0x12));
    temp_ret = GetRnd();
    temp_r0  = temp_ret;
    if ((temp_ret % 50) <= temp_r4) {
        return 1;
    }
    return 0;
}
