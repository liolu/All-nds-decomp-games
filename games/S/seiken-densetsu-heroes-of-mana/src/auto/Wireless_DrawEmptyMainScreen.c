#include "m2c.h"

s32 Wireless_CopyMainOam(s32, s32);
s32 Wireless_ClearOamBuffer();

void Wireless_DrawEmptyMainScreen(void) {
    Wireless_ClearOamBuffer();
    Wireless_CopyMainOam(0, 0x400);
}
