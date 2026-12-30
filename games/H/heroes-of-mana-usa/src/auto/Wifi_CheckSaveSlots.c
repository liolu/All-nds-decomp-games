#include "m2c.h"

M2C_UNK Wifi_UnlockBackup();                      /* extern */
s32 Wifi_InitBackup();                          /* extern */
s32 Wifi_ReadSlotHeaders();                          /* extern */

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
