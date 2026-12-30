/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 WifiSetup_BroadcastDatagram(s32, s32, s32);

void WifiSetup_SendSetupPacket(s32 socket, void *data, s32 length, s32 type) {
    WifiSetup_BroadcastDatagram(socket, length, type);
}
