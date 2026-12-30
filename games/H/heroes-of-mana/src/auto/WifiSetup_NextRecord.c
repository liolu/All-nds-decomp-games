/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_NextRecord(u8 **cursor, u32 end, u32 *outType, u32 *outLength) {
    u8 *record;
    s32 type;
    s32 length;

    if (*(u32 *) cursor >= end) {
        return 0;
    }
    record     = *cursor;
    type       = *(u16 *) record;
    type       = ((type >> 8) & 0xFF) | ((type << 8) & 0xFF00);
    *outType   = (u16) type;
    length     = *(u16 *) (record + 2);
    length     = ((length >> 8) & 0xFF) | ((length << 8) & 0xFF00);
    *outLength = (u16) length;
    record += 4;
    *cursor = record + ((((*outLength) + 0xB) & ~7) - 4);
    return (s32) record;
}
