/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_GetPacketPayload(void *, s32 *, s32 *);
void WifiSetup_AesKeyUnwrap(void *, s32, s32, s32, s32);
void memcpy(void *, s32, s32);

s32 WifiSetup_ReadPacket(void *packet, s32 expectedType, void *dst, s32 key) {
    s32 type;
    s32 length;
    s32 payload;

    payload = WifiSetup_GetPacketPayload(packet, &type, &length);
    if (payload == 0) {
        return 0;
    }
    if (type != expectedType) {
        return 0;
    }
    if (key != 0) {
        WifiSetup_AesKeyUnwrap(dst, payload, length, key, 0x10);
        length -= 8;
    } else {
        memcpy(dst, payload, length);
    }
    return length;
}
