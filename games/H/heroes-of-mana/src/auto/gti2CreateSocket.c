/* compiler: 1.2/sp3 */
#include "m2c.h"
void SocketStartUp(void);
s32 gt2StringToAddress(s32, u32 *, u16 *);
void *DWCi_GsMalloc(s32);
void DWCi_GsFree(void *);
void *memset(void *, s32, u32);
s32 TableNew2(s32, s32, s32, void *, void *, s32);
s32 ArrayNew(s32, s32, void *);
void TableFree(s32);
void ArrayFree(s32);
s32 socket(s32, s32, s32);
s32 bind(s32, void *, s32);
void closesocket(s32);
void getsockname(s32, void *, s32 *);
typedef struct Sock {
    s32 fd;
    u32 addr;
    u16 port;
    u16 pad;
    s32 f0c;
    s32 f10;
    u8 pad2[0x10];
    s32 f24;
    u8 pad3[0x10];
    s32 f38;
    s32 f3c;
    s32 f40;
} Sock;
typedef struct SockAddr {
    u8 len;
    u8 family;
    u16 port;
    u32 addr;
} SockAddr;
extern u8 gti2ConnectionFree;
extern u8 gti2ConnectionCompare;
extern u8 gti2ConnectionHash;
s32 gti2CreateSocket(Sock **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    SockAddr sa;
    u32 ip;
    s32 len;
    u16 port;
    Sock *s;
    SocketStartUp();
    if (arg3 == 0) {
        arg3 = 0x10000;
    }
    if (arg2 == 0) {
        arg2 = 0x10000;
    }
    if (gt2StringToAddress(arg1, &ip, &port) == 0) {
        return 4;
    }
    s = DWCi_GsMalloc(0x44);
    if (s == NULL) {
        return 1;
    }
    memset(s, 0, 0x44);
    s->fd  = -1;
    s->f3c = arg3;
    s->f38 = arg2;
    s->f24 = arg4;
    s->f0c = TableNew2(4, 0x20, 2, &gti2ConnectionHash, &gti2ConnectionCompare, 0);
    if (s->f0c == 0) {
        DWCi_GsFree(s);
        return 1;
    }
    s->f10 = ArrayNew(4, 4, &gti2ConnectionFree);
    if (s->f10 == 0) {
        TableFree(s->f0c);
        DWCi_GsFree(s);
        return 1;
    }
    s->fd = socket(2, 2, 0);
    if (s->fd == -1) {
        TableFree(s->f0c);
        ArrayFree(s->f10);
        DWCi_GsFree(s);
        return 3;
    }
    {
        s32 *z = (s32 *) &sa;
        z[0]   = 0;
        z[1]   = 0;
    }
    sa.family = 2;
    sa.addr   = ip;
    sa.port   = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
    if (bind(s->fd, &sa, 8) == -1) {
        closesocket(s->fd);
        TableFree(s->f0c);
        ArrayFree(s->f10);
        DWCi_GsFree(s);
        return 3;
    }
    len = 8;
    getsockname(s->fd, &sa, &len);
    s->addr = sa.addr;
    s->port = (u16) (((sa.port >> 8) & 0xFF) | ((sa.port << 8) & 0xFF00));
    *arg0   = s;
    return 0;
}
