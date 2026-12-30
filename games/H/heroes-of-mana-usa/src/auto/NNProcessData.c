/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 b[20];
} T20;
typedef struct {
    u8 b[21];
} T21;
void ProcessInitPacket(s32, void *, s32);
void ProcessPingPacket(s32, void *, s32);
void ProcessConnectPacket(s32, void *, s32);
s32 CheckMagic(void);
s32 FindNegotiatorForCookie(u32);

void NNProcessData(u8 *p, s32 len, s32 fromAddr) {
    T20 a;
    T21 b;
    u32 w;
    s32 r;
    u8 t;

    if (CheckMagic() == 0) {
        return;
    }
    t = p[7];
    if (t == 5 || t == 7) {
        if (len < 0x14) {
            return;
        }
        a = *(T20 *) p;
        w = *(u32 *) (a.b + 8);
        r = FindNegotiatorForCookie(((w << 0x18) & 0xFF000000) |
                                    (((w << 8) & 0xFF0000) | ((u8) (w >> 0x18) | ((w >> 8) & 0xFF00))));
        if (r == 0) {
            return;
        }
        if (t == 5) {
            ProcessConnectPacket(r, &a, fromAddr);
            return;
        }
        ProcessPingPacket(r, &a, fromAddr);
        return;
    }
    if (len < 0x15) {
        return;
    }
    b = *(T21 *) p;
    w = *(u32 *) (b.b + 8);
    r = FindNegotiatorForCookie(((w << 0x18) & 0xFF000000) |
                                (((w << 8) & 0xFF0000) | ((u8) (w >> 0x18) | ((w >> 8) & 0xFF00))));
    if (r == 0) {
        return;
    }
    ProcessInitPacket(r, &b, fromAddr);
}
