#include "m2c.h"
extern s32 Result_DrawNumberBg(s32, s32, s32, s32, s32, s32, s32);
extern void Result_DrawTextBg(s32, s32, s32, s32, s32, s32);

void Result_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds) {
    Result_DrawNumberBg(hours, x, y, 2, 0, 0, 0x1c0);
    Result_DrawTextBg(x + 2, y, 0x22, 0, 0, 0);
    Result_DrawNumberBg(minutes, x + 3, y, 2, 0, 0, 0x1c0);
    Result_DrawTextBg(x + 5, y, 0x22, 0, 0, 0);
    Result_DrawNumberBg(seconds, x + 6, y, 2, 0, 0, 0x1c0);
}
