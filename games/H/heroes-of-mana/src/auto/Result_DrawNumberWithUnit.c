#include "m2c.h"
u16 *Result_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
void Result_DrawNumberWithUnit(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    u16 *p  = Result_DrawNumberBg(a, b, c, d, e, f, g);
    p[0]    = 0xC1D5;
    p[0x20] = 0xC1F5;
}
