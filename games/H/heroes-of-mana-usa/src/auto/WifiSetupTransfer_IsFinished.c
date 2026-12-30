#include "m2c.h"

extern s32 sTransferWork;

s32 WifiSetupTransfer_IsFinished(void) {
    if (sTransferWork == 0) {
        return 1;
    }
    return 0;
}
