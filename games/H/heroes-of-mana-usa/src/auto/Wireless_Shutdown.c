#include "m2c.h"

s32 GX_SetBankForBG(s32);
s32 Wireless_ClearVideo();
s32 Wireless_FreeBuffers();
extern s32 gWirelessActive;

void Wireless_Shutdown(void) {
    gWirelessActive = 0;
    Wireless_FreeBuffers();
    Wireless_ClearVideo();
    GX_SetBankForBG(1);
}
