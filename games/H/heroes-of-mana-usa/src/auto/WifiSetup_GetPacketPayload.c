/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void *WifiSetup_GetPacketPayload(u8 *packet, s32 *outType, s32 *outLength) {
    u32 sum;
    u8 *end;
    u8 *p;
    u16 raw;
    u16 checksum;

    sum        = 0;
    raw        = *(u16 *) packet;
    *outType   = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
    raw        = *(u16 *) (packet + 2);
    *outLength = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
    end        = packet + 6 + *outLength;
    p          = packet;
    if (p < end) {
        do {
            sum += *p;
            p += 1;
        } while (p < end);
    }
    raw      = *(u16 *) end;
    checksum = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
    if ((u16) sum != checksum) {
        return 0;
    }
    return packet + 6;
}
