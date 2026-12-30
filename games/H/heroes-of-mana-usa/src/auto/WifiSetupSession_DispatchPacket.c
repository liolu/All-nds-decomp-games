#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupDwcError_Set(s32, s32);

void WifiSetupSession_DispatchPacket(s32 received, void *packet, s32 length) {
    s32 (*handler)(s32, void *, s32);
    s32 packetType;
    s32 handlerIndex;

    if (sSession.work == 0) {
        return;
    }
    if ((length > 0) && ((u32) length < 0xCU)) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    packetType = M2C_FIELD(packet, s32 *, 8);
    if (M2C_FIELD(packet, s32 *, 4) != 0x44535359) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    if ((length > 0) && (length != M2C_FIELD(packet, s32 *, 0))) {
        WifiSetupDwcError_Set(6, -0x28);
    }
    if (packetType == 0xD6) {
        handlerIndex = 1;
    } else {
        handlerIndex = 0;
    }
    if (handlerIndex <= -1) {
        return;
    }
    if (handlerIndex >= 2) {
        return;
    }
    handler = M2C_FIELD((((s32) sSession.work) + (handlerIndex * 4)), s32(**)(s32, void *, s32), 0xD24);
    if (handler == NULL) {
        return;
    }
    handler(received, packet, length);
}
