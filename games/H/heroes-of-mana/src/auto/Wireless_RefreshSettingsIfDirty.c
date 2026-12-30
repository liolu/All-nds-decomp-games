#include "m2c.h"
#include "ov121_state.h"

s32 Wireless_EnterScreenMode();
extern WirelessSettings sWirelessSettings;
extern St_ov121_020f6d60 sWirelessWork;

void Wireless_RefreshSettingsIfDirty(void) {
    u32 prevMode;

    prevMode = sWirelessWork.mode;
    if (sWirelessSettings.dirty == 0) {
        return;
    }
    switch (prevMode) {
        case 0x20:
        case 0x40:
        case 0x80:
        case 0x100:
        case 0x200:
        case 0x800:
        case 0x1000:
        case 0x2000:
            sWirelessWork.mode = 0x400U;
            Wireless_EnterScreenMode();
            sWirelessWork.mode = prevMode;
            break;
    }
    sWirelessSettings.dirty = 0;
}
