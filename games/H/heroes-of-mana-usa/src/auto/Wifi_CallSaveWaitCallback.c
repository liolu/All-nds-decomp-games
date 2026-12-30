#include "m2c.h"

extern M2C_UNK sWifiBackup;

void Wifi_CallSaveWaitCallback(void) {
    if (M2C_FIELD(&sWifiBackup, s32(**)(), 4) == NULL) {
        return;
    }
    M2C_FIELD(&sWifiBackup, s32(**)(), 4)();
}
