/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Sa {
    u8 len;
    u8 fam;
    u16 port;
    u32 addr;
} Sa;

typedef struct In {
    u8 pad[0x10];
    u32 addr;
    u32 port;
} In;

typedef struct Host {
    u8 pad[8];
    In *in;
} Host;

typedef struct Ctx {
    s32 state;
    s32 f4;
    s32 sock;
    s32 f0C;
} Ctx;

s32 gsSocketGetLastError(s32);
s32 connect(s32, Sa *, s32);
s32 socket(s32, s32, s32);
s32 SetSockBlocking(s32, s32);
void gpiCallErrorCallback(s32, s32, s32);
void gpiSetPeerSocketBuffers(s32);
s32 gpiGetProfile(s32, s32, Host **);
void gpiSetErrorString(s32, void *);
void gpiSetError(s32, s32, void *);
extern u8 data_ov123_020d645c[];
extern u8 data_ov123_020d6478[];
extern u8 data_ov123_020d64a0[];
extern u8 data_ov123_020d64d4[];

s32 gpiPeerStartConnect(s32 arg0, Ctx *arg1) {
    Sa sa;
    Host *h;
    s32 r;
    s32 *p;

    if (gpiGetProfile(arg0, arg1->f0C, &h) == 0) {
        gpiSetErrorString(arg0, data_ov123_020d645c);
        return 3;
    }
    arg1->sock = socket(2, 1, 0);
    if (arg1->sock == -1) {
        gpiSetError(arg0, 5, data_ov123_020d6478);
        gpiCallErrorCallback(arg0, 3, 0);
        return 3;
    }
    if (SetSockBlocking(arg1->sock, 0) == 0) {
        gpiSetError(arg0, 5, data_ov123_020d64a0);
        gpiCallErrorCallback(arg0, 3, 0);
        return 3;
    }
    gpiSetPeerSocketBuffers(arg1->sock);
    p       = (s32 *) &sa;
    p[0]    = 0;
    p[1]    = 0;
    sa.fam  = 2;
    sa.addr = h->in->addr;
    sa.port = h->in->port;
    if (connect(arg1->sock, &sa, 8) == -1) {
        r = gsSocketGetLastError(arg1->sock);
        if (r != -6 && r != -0x1A && r != -0x4C) {
            gpiSetError(arg0, 5, data_ov123_020d64d4);
            gpiCallErrorCallback(arg0, 3, 1);
            return 3;
        }
    }
    arg1->state = 0x67;
    return 0;
}
