/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_NextRecord(void *record, u8 *p, s32 a, s32 b);

s32 WifiSetup_FirstRecord(u8 *packet, s32 outType, s32 outLength) {
    u8 *record;
    u16 raw;
    u16 length;

    record = packet + 8;
    raw    = *(u16 *) packet;
    length = (u16) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
    return WifiSetup_NextRecord(&record, packet + 8 + length, outType, outLength);
}
