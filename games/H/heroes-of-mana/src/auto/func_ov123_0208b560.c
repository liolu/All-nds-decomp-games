/* compiler: 1.2/sp3 -flag no-opt_propagation */
/* near start: 16 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 b[6];
} Mac;

typedef struct {
    Mac mac;
    u8 f6;
    u8 f7;
    u32 ip;
    u8 fc;
    u8 fd;
    u8 pad[0xe];
} Pkt;

typedef struct {
    u32 f0;
    u8 p4[4];
    u32 f8;
    u32 fc;
} A0;

typedef struct {
    u8 p0[2];
    u16 port;
    u32 f4;
} A1;

extern Mac data_ov123_020db5ac;
extern void func_ov123_0208beb0(u32, u32, u16, Pkt *, s32);

void func_ov123_0208b560(A0 *arg0, A1 *arg1) {
    Pkt pkt;
    volatile u8 *src = data_ov123_020db5ac.b;
    u8 *m            = (u8 *) &pkt;
    s32 t0, t1;

    t0     = src[0];
    t1     = src[1];
    m[0]   = t0;
    m[1]   = t1;
    t0     = src[2];
    t1     = src[3];
    m[2]   = t0;
    m[3]   = t1;
    t0     = src[4];
    t1     = src[5];
    m[4]   = t0;
    m[5]   = t1;
    pkt.f6 = 2;
    pkt.f7 = 6;
    pkt.fd = arg0->fc;
    pkt.ip = ((arg0->f8 >> 24) & 0xFF) | ((arg0->f8 >> 8) & 0xFF00) | ((arg0->f8 << 8) & 0xFF0000) |
             ((arg0->f8 << 24) & 0xFF000000);
    func_ov123_0208beb0(arg0->f0, arg1->f4, ((arg1->port >> 8) & 0xFF) | ((arg1->port << 8) & 0xFF00), (Pkt *) m, 0x15);
}
