/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WifiSetup_BroadcastDatagram(M2C_UNK, s32, s32);     /* extern */

void WifiSetup_SendSetupPacket(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    WifiSetup_BroadcastDatagram(arg0, arg2, arg3);
}
