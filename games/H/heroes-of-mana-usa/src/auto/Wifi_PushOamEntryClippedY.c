#include "m2c.h"

void Wifi_PushOamEntry(s32, s32, s32, s32, s32, s32, s32, s32);

void Wifi_PushOamEntryClippedY(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode) {
    if (y <= 0x18) {
        return;
    }
    if (y > 0xC0) {
        return;
    }
    Wifi_PushOamEntry(x, y, paletteNo, charNo, effect, shape, priority, objMode);
}
