#include "m2c.h"
#include "ov121_state.h"

s32 Option_SetSaveWaitCallback(s32 *);
s32 Option_ScanSaveSlots();
s32 Option_WriteSaveSlot(s32);
s32 Wireless_ShowSaveError();
extern St_ov121_020f6d60 sWirelessWork;
extern s32 Wireless_SaveFrameCallback;

s32 Wireless_SaveGame(s32 slotNo) {
    s32 slot;

    slot               = slotNo;
    sWirelessWork.flag = 1;
    if (slot >= 3) {
        slot = 0;
    }
    Option_SetSaveWaitCallback(&Wireless_SaveFrameCallback);
    if (Option_ScanSaveSlots() == 0) {
        Wireless_ShowSaveError();
    }
    if (Option_WriteSaveSlot(slot) == 0) {
        Wireless_ShowSaveError();
    }
    return 1;
}
