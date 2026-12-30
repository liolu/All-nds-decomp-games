#include "m2c.h"

s32 Wireless_ClearVideo();
s32 Wireless_InitVideo();
s32 Wireless_InitState();
s32 Wireless_AllocBuffers();
s32 Wireless_LoadGraphics();
s32 Wireless_InitRandom();
extern s32 gWirelessActive;

s32 Wireless_Init(void) {
    Wireless_ClearVideo();
    Wireless_InitVideo();
    if (Wireless_AllocBuffers() != 1) {
        return 0xF;
    }
    Wireless_InitRandom();
    Wireless_InitState();
    Wireless_LoadGraphics();
    gWirelessActive = 1;
    return 0;
}
