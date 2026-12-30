#include "m2c.h"
extern s32 GetRnd(void);
extern s64 _s32_div_f(s32, s32);
extern void SetDestination(void *, s32, s32);
extern u8 *data_ov000_0204d468;
void UnitLogic_Think14_WanderInRect(void *arg0) {
    u8 *p = data_ov000_0204d468;
    s64 a = GetRnd();
    s64 b = GetRnd();
    a     = _s32_div_f(a, *(s32 *) (p + 0x80));
    b     = _s32_div_f(b, *(s32 *) (p + 0x88));
    SetDestination(arg0, *(s32 *) (p + 0x7C) + (s32) (a >> 32), *(s32 *) (p + 0x84) + (s32) (b >> 32));
}
