#include "m2c.h"
#include "ov122_state.h"

s32 Wifi_ShowSaveError();
s32 Wifi_SetSaveWaitCallback(s32 *);
s32 Wifi_CheckSaveSlots();
s32 Wifi_WriteSaveSlot(s32);
extern WifiWork sWifiWork;
extern s32 Wifi_SaveFrameCallback;

s32 Wifi_SaveGame(s32 slotNo) {
    s32 slot;

    slot = slotNo;
    sWifiWork.inputFlags |= 0x08000000;
    if (slot >= 3) {
        slot = 0;
    }
    Wifi_SetSaveWaitCallback(&Wifi_SaveFrameCallback);
    if (Wifi_CheckSaveSlots() == 0) {
        Wifi_ShowSaveError();
    }
    if (Wifi_WriteSaveSlot(slot) == 0) {
        Wifi_ShowSaveError();
    }
    return 1;
}
