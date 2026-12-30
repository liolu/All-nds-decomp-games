#include "m2c.h"

s32 WifiSetupSession_QueuePacket(void *, M2C_UNK *);         /* extern */
extern void *data_ov123_020e4794;
extern M2C_UNK WifiSetupRequest_OnSendDone;

void WifiSetupRequest_SendPacket(void) {
    M2C_FIELD(data_ov123_020e4794, s32 *, 4) = 0x44535359;
    if (WifiSetupSession_QueuePacket(data_ov123_020e4794, &WifiSetupRequest_OnSendDone) != 0) {
        return;
    }
    M2C_FIELD(data_ov123_020e4794, s32 *, 4) = 0;
}
