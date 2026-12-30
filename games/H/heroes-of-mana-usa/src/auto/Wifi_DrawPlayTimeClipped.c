#include "m2c.h"
extern void Wifi_DrawPlayTime(s32, s32, s32, s32, s32, s32, s32);
void Wifi_DrawPlayTimeClipped(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    if (b > 0x18 && b <= 0xC0) {
        Wifi_DrawPlayTime(a, b, c, d, e, f, g);
    }
}
