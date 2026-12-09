/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 b[2];
} B2;
typedef struct {
    u8 b[4];
} Addr;
typedef struct {
    u8 b[2];
} Port;
typedef struct {
    u8 len[2];
    u8 type;
    u8 addr[4];
    u8 port[2];
    u8 data[8];
} Pkt;

typedef struct {
    s32 state;
    u8 pad[0x4ac];
    s32 h;
} Conn;

extern s32 func_ov123_0207adbc(s32, s32, s32, s32);
extern s32 func_ov123_02090744(Conn *, s32, s32, s32, s32);
extern s32 func_ov123_020909b8(Conn *, Pkt *, s32);

static inline u16 Swap16(u16 v) {
    return (u16) (((v >> 8) & 0xFF) | ((v << 8) & 0xFF00));
}

s32 func_ov123_0208f0c8(Conn *o, Addr addr, Port port, s32 a3, s32 n) {
    u16 len;
    Pkt pkt;
    s32 r;
    u8 *d1;
    u8 *s1;
    u8 *d2;
    u8 *s2;
    u8 *d3;
    u8 *s3;

    if (o->state == 1) {
        func_ov123_02090744(o, 0, 0, 2, 0);
    }
    if (o->state == 1) {
        return 3;
    }
    len            = Swap16((u16) (n + 9));
    d1             = pkt.len;
    s1             = (u8 *) &len;
    ((B2 *) d1)[0] = ((B2 *) s1)[0];
    pkt.type       = 2;
    d2             = pkt.addr;
    s2             = (u8 *) &addr;
    ((B2 *) d2)[0] = ((B2 *) s2)[0];
    ((B2 *) d2)[1] = ((B2 *) s2)[1];
    d3             = pkt.port;
    s3             = (u8 *) &port;
    ((B2 *) d3)[0] = ((B2 *) s3)[0];
    r              = func_ov123_020909b8(o, &pkt, 9);
    if (r != 0) {
        return r;
    }
    if (func_ov123_0207adbc(o->h, a3, n, 0) < 0) {
        return 3;
    }
    return 0;
}