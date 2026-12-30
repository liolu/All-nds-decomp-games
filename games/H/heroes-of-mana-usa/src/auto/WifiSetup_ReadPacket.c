/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_GetPacketPayload(void *, s32 *, s32 *);
void WifiSetup_AesKeyUnwrap(void *, s32, s32, s32, s32);
void memcpy(void *, s32, s32);

s32 WifiSetup_ReadPacket(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 t;

    t = WifiSetup_GetPacketPayload(arg0, &a, &b);
    if (t == 0) {
        return 0;
    }
    if (a != arg1) {
        return 0;
    }
    if (arg3 != 0) {
        WifiSetup_AesKeyUnwrap(arg2, t, b, arg3, 0x10);
        b -= 8;
    } else {
        memcpy(arg2, t, b);
    }
    return b;
}
