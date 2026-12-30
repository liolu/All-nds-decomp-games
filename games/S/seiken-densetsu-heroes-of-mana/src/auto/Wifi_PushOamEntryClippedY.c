#include "m2c.h"

void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

void Wifi_PushOamEntryClippedY(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a1 <= 0x18) {
        return;
    }
    if (a1 > 0xC0) {
        return;
    }
    Wifi_PushOamEntry(a0, a1, a2, a3, a4, a5, a6, a7);
}
