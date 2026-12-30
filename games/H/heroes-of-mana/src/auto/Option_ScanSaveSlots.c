#include "m2c.h"

M2C_UNK Option_UnlockBackup();                      /* extern */
s32 Option_LockBackup();                          /* extern */
s32 Option_ReadSlotHeaders();                          /* extern */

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
