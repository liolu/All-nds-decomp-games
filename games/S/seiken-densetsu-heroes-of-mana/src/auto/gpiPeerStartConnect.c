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

s32 gpiPeerStartConnect(s32 connection, Ctx *peer) {
    Sa address;
    Host *profile;
    s32 socketError;
    s32 *words;

    if (gpiGetProfile(connection, peer->f0C, &profile) == 0) {
        gpiSetErrorString(connection, data_ov123_020d645c);
        return 3;
    }
    peer->sock = socket(2, 1, 0);
    if (peer->sock == -1) {
        gpiSetError(connection, 5, data_ov123_020d6478);
        gpiCallErrorCallback(connection, 3, 0);
        return 3;
    }
    if (SetSockBlocking(peer->sock, 0) == 0) {
        gpiSetError(connection, 5, data_ov123_020d64a0);
        gpiCallErrorCallback(connection, 3, 0);
        return 3;
    }
    gpiSetPeerSocketBuffers(peer->sock);
    words        = (s32 *) &address;
    words[0]     = 0;
    words[1]     = 0;
    address.fam  = 2;
    address.addr = profile->in->addr;
    address.port = profile->in->port;
    if (connect(peer->sock, &address, 8) == -1) {
        socketError = gsSocketGetLastError(peer->sock);
        if (socketError != -6 && socketError != -0x1A && socketError != -0x4C) {
            gpiSetError(connection, 5, data_ov123_020d64d4);
            gpiCallErrorCallback(connection, 3, 1);
            return 3;
        }
    }
    peer->state = 0x67;
    return 0;
}
