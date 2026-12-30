/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 sClientVersionData[];
extern u8 *sVersionRequestData;
extern s32 sVersionString;
extern u8 sMyMacForSetup[];
extern u8 sRecordList[];
extern u8 *WifiSetup_AppendRecord(u8 *, u32, u8 *, u32);
extern void WifiSetup_BuildPacket(u8 *, u32, u8 *, u32, s32);

void WifiSetup_BuildVersionRequest(u8 *a0) {
    u8 buf[12];
    u8 *p;
    u8 *q;
    u8 *src;
    u8 *dst;
    u32 k;

    *(u16 *) buf = 0x100;
    src          = sClientVersionData;
    dst          = buf + 2;
    k            = 7;
    do {
        u8 byte = *src;
        src++;
        *dst = byte;
        dst++;
        k = k - 1;
    } while (k != 0);
    p = WifiSetup_AppendRecord(sVersionRequestData, 1, buf, 2);
    p = WifiSetup_AppendRecord(p, 2, buf, 2);
    if (sVersionString != 0) {
        p = WifiSetup_AppendRecord(p, 5, buf, 2);
    }
    q = WifiSetup_AppendRecord(p, 3, buf + 2, 7);
    if (sVersionString != 0) {
        q = WifiSetup_AppendRecord(q, 4, sMyMacForSetup, 6);
    }
    WifiSetup_BuildPacket(a0, 2, sRecordList, (u32) (q - sVersionRequestData) + 8, 0);
}
