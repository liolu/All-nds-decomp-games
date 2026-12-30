#include "m2c.h"

s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern s32 WifiSetupTransfer_CancelTask;

void WifiSetupTransfer_Cancel(void) {
    WifiSetupTask_Create(0, &WifiSetupTransfer_CancelTask, 0, 0x78);
}
