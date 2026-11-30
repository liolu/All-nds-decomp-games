/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    s32 s0;
    s32 s4;
    u32 s8;
    s32 sc;
    u8 pad[4];
    s32 s14;
    s32 s18;
    s32 s1c;
    u8 pad2[4];
    s32 s24;
    s32 s28;
} O;

typedef struct {
    u8 b[6];
} Hdr6;

typedef struct {
    Hdr6 hdr;
    u8 b6;
    u8 b7;
    u32 w8;
    u8 bc;
    u8 bd;
    u8 be;
    u8 ip[4];
    u8 port[2];
    char name[0x47];
} Pkt;

extern Hdr6 data_ov123_020db5ac;
extern char data_ov123_020e0db8[];
extern s32 data_ov123_020e12ec;
extern s32 data_ov123_020e12e8;

u32 func_ov123_0208be3c(void);
char *func_02024c44(char *, const char *);
s32 func_02024c28(const char *);
void func_ov123_0208beb0(s32, s32, s32, Pkt *, s32);
s32 func_ov123_0208be08(s32);
s32 func_ov123_0207b3f4(void);

void func_ov123_0208bbbc(O *o) {
    Pkt pk;
    Pkt *p;
    Hdr6 *h;
    u32 w;
    u32 x;
    s32 len;
    s32 v;

    p      = &pk;
    h      = &data_ov123_020db5ac;
    p->hdr = *h;
    p->b6  = 2;
    p->b7  = 0;
    p->bd  = o->sc;
    w      = o->s8;
    p->w8  = ((w >> 24) & 0xff) | ((w >> 8) & 0xff00) | ((w << 8) & 0xff0000) | ((w << 24) & 0xff000000);
    p->be  = (o->s4 != -1) ? 1 : 0;
    x      = ((func_ov123_0208be3c() >> 24) & 0xff) | ((func_ov123_0208be3c() >> 8) & 0xff00) |
        ((func_ov123_0208be3c() << 8) & 0xff0000) | ((func_ov123_0208be3c() << 24) & 0xff000000);
    pk.ip[0]   = x >> 24;
    pk.ip[1]   = x >> 16;
    pk.ip[2]   = x >> 8;
    pk.ip[3]   = x;
    pk.port[0] = 0;
    pk.port[1] = 0;
    func_02024c44(pk.name, data_ov123_020e0db8);
    len = func_02024c28(data_ov123_020e0db8) + 0x16;
    if (p->be != 0 && o->s14 == 0) {
        p->bc = 0;
        func_ov123_0208beb0(o->s4, data_ov123_020e12ec, 0x6cfd, p, len);
    }
    if (o->s18 == 0) {
        p->bc = 1;
        func_ov123_0208beb0(o->s0, data_ov123_020e12ec, 0x6cfd, p, len);
    }
    v          = (u16) (((func_ov123_0208be08(p->be != 0 ? o->s4 : o->s0) >> 8) & 0xff) |
               ((func_ov123_0208be08(p->be != 0 ? o->s4 : o->s0) << 8) & 0xff00));
    pk.port[1] = v;
    pk.port[0] = v >> 8;
    if (o->s1c == 0) {
        p->bc = 2;
        func_ov123_0208beb0(o->s0, data_ov123_020e12e8, 0x6cfd, p, len);
    }
    o->s28 = func_ov123_0207b3f4() + 0x1f4;
    o->s24 = 0x1e;
}
