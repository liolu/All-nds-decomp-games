#include "m2c.h"

extern M2C_UNK sOptionBackup;

void Option_CallSaveWaitCallback(void) {
    if (M2C_FIELD(&sOptionBackup, s32(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&sOptionBackup, s32(**)(), 4)();
}
