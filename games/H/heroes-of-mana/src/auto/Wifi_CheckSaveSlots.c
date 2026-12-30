#include "m2c.h"

s32 Wifi_UnlockBackup();
s32 Wifi_InitBackup();
s32 Wifi_ReadSlotHeaders();

s32 Wifi_CheckSaveSlots(void) {
    if (Wifi_InitBackup() == 0) {
        return 0;
    }
    if (Wifi_ReadSlotHeaders() == 0) {
        return 0;
    }
    Wifi_UnlockBackup();
    return 1;
}
