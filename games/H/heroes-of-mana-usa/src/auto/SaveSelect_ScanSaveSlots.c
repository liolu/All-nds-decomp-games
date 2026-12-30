#include "m2c.h"

M2C_UNK SaveSelect_UnlockBackup();                      /* extern */
s32 SaveSelect_LockBackup();                          /* extern */
s32 SaveSelect_ReadSlotHeaders();                          /* extern */

s32 SaveSelect_ScanSaveSlots(void) {
    if (SaveSelect_LockBackup() == 0) {
        return 0;
    }
    if (SaveSelect_ReadSlotHeaders() == 0) {
        return 0;
    }
    SaveSelect_UnlockBackup();
    return 1;
}
