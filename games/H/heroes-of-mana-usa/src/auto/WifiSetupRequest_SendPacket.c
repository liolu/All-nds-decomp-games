#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSession_QueuePacket(void *, s32 *);
extern s32 WifiSetupRequest_OnSendDone;

void WifiSetupRequest_SendPacket(void) {
    sRequestPacket->magic = 0x44535359;
    if (WifiSetupSession_QueuePacket(((u8 *) sRequestPacket), &WifiSetupRequest_OnSendDone) != 0) {
        return;
    }
    sRequestPacket->magic = 0;
}
