/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

extern s32 current_time();
extern void NN_SendPacket(s32, s32, u16, void *, s32);
extern u8 kNatNegMagicData[];

typedef struct P2 {
    u8 a;
    u8 b;
} P2;

typedef struct Pk {
    u8 b[6];
    s8 fa;
    s8 fb;
    s32 fc;
    s32 f10;
    s16 f14;
    u8 f16;
    s8 f17;
} Pk;

typedef struct Ob {
    s32 f0;
    s32 f4;
    u32 f8;
    u8 pc[4];
    s32 f10;
    u8 p14[0x10];
    s32 f24;
    s32 f28;
    s32 f2c;
    u16 f30;
    u8 f32;
    u8 f33;
} Ob;

void SendPingPacket(Ob *negotiator) {
    Pk pk;
    u8 *p = pk.b;
    u8 *q = kNatNegMagicData;
    s32 sock;
    s8 isFirst;
    u16 port;
    u32 cookie;

    ((P2 *) p)[0] = ((P2 *) q)[0];
    ((P2 *) p)[1] = ((P2 *) q)[1];
    ((P2 *) p)[2] = ((P2 *) q)[2];
    pk.fa         = 2;
    pk.fb         = 7;
    cookie        = negotiator->f8;
    pk.fc =
        ((cookie << 0x18) & 0xFF000000) | (((cookie << 8) & 0xFF0000) | ((u8) (cookie >> 0x18) | ((cookie >> 8) & 0xFF00)));
    pk.f10 = negotiator->f2c;
    port   = negotiator->f30;
    pk.f14 = (u8) ((s32) port >> 8) | ((port << 8) & 0xFF00);
    pk.f16 = negotiator->f32;
    if (negotiator->f10 != 2) {
        isFirst = 1;
    } else {
        isFirst = 0;
    }
    pk.f17 = isFirst;
    sock   = negotiator->f4;
    if (sock == -1) {
        sock = negotiator->f0;
    }
    NN_SendPacket(sock, negotiator->f2c, negotiator->f30, &pk, 0x14);
    negotiator->f28 = current_time() + 0x2BC;
    negotiator->f24 = 0xC;
    if (negotiator->f32 != 0) {
        negotiator->f33 = 1;
    }
}
