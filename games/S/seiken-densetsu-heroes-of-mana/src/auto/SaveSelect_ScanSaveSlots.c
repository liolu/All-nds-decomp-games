#include "m2c.h"

s32 SaveSelect_UnlockBackup();
s32 SaveSelect_LockBackup();
s32 SaveSelect_ReadSlotHeaders();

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
