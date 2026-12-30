#include "m2c.h"
extern s32 Result_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
extern void Result_DrawTextBg(s32, s32, s32, s32, s32, s32);

void Result_DrawTimeHms(s32 a, s32 b, s32 c, s32 d, s32 e) {
    Result_DrawNumberBg(c, a, b, 2, 0, 0, 0x1c0);
    Result_DrawTextBg(a + 2, b, 0x22, 0, 0, 0);
    Result_DrawNumberBg(d, a + 3, b, 2, 0, 0, 0x1c0);
    Result_DrawTextBg(a + 5, b, 0x22, 0, 0, 0);
    Result_DrawNumberBg(e, a + 6, b, 2, 0, 0, 0x1c0);
}
