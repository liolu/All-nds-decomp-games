#include "m2c.h"
#include "ov123_state.h"

extern TransferWork *sTransferWork;

void WifiSetupTransfer_SetCallback(s32 callback2) {
    sTransferWork->callback = callback2;
}
