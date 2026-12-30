#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
s32 OS_InitMutex(void *);
s32 WifiSetupSession_GetPacketBuffer(s32);

void WifiSetupRequest_Init(void) {
    if (((u8 *) sServer) == NULL) {
        return;
    }
    MI_CpuFill8(((u8 *) sServer) + 0xE08, 0, 0x3C);
    sServer->requestState = 0;
    OS_InitMutex(((u8 *) sServer) + 0xE0C);
    sRequestPacket = WifiSetupSession_GetPacketBuffer(0);
}
