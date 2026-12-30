#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupShare_Cancel();
s32 DWCi_TSKlDelete(s32, s32);
extern TransferWork *sTransferWork;

void WifiSetupTransfer_CancelTask(s32 task) {
    if (WifiSetupShare_Cancel() == 0) {
        return;
    }
    sTransferWork->cancelRequested = 1;
    DWCi_TSKlDelete(0, task);
}
