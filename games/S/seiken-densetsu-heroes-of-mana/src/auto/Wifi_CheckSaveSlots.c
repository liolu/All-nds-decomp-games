#include "m2c.h"

M2C_UNK Wifi_ReleaseBackupLock();                      /* extern */
s32 Wifi_InitBackup();                          /* extern */
s32 Wifi_ScanSaveSlots();                          /* extern */

s32 Wifi_CheckSaveSlots(void) {
    if (Wifi_InitBackup() == 0) {
        return 0;
    }
    if (Wifi_ScanSaveSlots() == 0) {
        return 0;
    }
    Wifi_ReleaseBackupLock();
    return 1;
}
