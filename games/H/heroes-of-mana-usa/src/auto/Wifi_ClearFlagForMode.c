#include "m2c.h"
#include "ov122_state.h"

void Wifi_ClearFlagForMode(s32 mode) {
    if (mode & 0x2000) {
        return;
    }
    sWifiPreview.bits_4 &= ~0x10000;
}
