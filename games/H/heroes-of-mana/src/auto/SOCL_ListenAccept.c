/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x70];
    s16 flags;
    s8 f72;
    s8 f73;
    u16 f74;
} Conn;

typedef struct {
    u8 pad0[0x10];
    u16 f10;
    s32 f14;
    s32 f18;
} Req;

s32 SOCLi_ExecCommandPacketInRecvPipe(Conn *, Req *);
Req *SOCLi_CreateCommandPacket(void *, Conn *, s32);
s32 SOCL_SocketIsInvalid(void);
extern void SOCLi_ListenAcceptCallBack(void);

s32 SOCL_ListenAccept(Conn *c, s32 remotePort, s32 remoteIp) {
    s32 ok;
    s32 st;
    Req *r;

    if (SOCL_SocketIsInvalid() != 0) {
        return -0x1C;
    }
    ok = 0;
    if (c != NULL) {
        ok = (c->flags & 1) ? 1 : 0;
    }
    if (ok == 0) {
        return -0x27;
    }
    if (c->flags & 2) {
        return -0x1C;
    }
    st = c->f73;
    ok = 1;
    if (st != 0 && st != 4) {
        ok = 0;
    }
    if (ok == 0) {
        return -0x1C;
    }
    if (c->f72 != 1) {
        return -6;
    }
    if (c->f74 == 0) {
        return -0x1C;
    }
    r      = SOCLi_CreateCommandPacket(SOCLi_ListenAcceptCallBack, c, c->f72);
    r->f10 = c->f74;
    r->f14 = remotePort;
    r->f18 = remoteIp;
    c->flags |= 2;
    return SOCLi_ExecCommandPacketInRecvPipe(c, r);
}
