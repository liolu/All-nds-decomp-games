#include "m2c.h"

s32 Option_UnlockBackup();
s32 Option_LockBackup();
s32 Option_ReadSlotHeaders();

s32 Option_ScanSaveSlots(void) {
    if (Option_LockBackup() == 0) {
        return 0;
    }
    if (Option_ReadSlotHeaders() == 0) {
        return 0;
    }
    Option_UnlockBackup();
    return 1;
}
