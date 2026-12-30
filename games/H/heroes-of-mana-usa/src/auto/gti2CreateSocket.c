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
s32 gti2CreateSocket(Sock **outSocket, s32 localAddress, s32 outgoingBufferSize, s32 incomingBufferSize, s32 errorCallback) {
    SockAddr address;
    u32 ip;
    s32 len;
    u16 port;
    Sock *newSocket;
    SocketStartUp();
    if (incomingBufferSize == 0) {
        incomingBufferSize = 0x10000;
    }
    if (outgoingBufferSize == 0) {
        outgoingBufferSize = 0x10000;
    }
    if (gt2StringToAddress(localAddress, &ip, &port) == 0) {
        return 4;
    }
    newSocket = DWCi_GsMalloc(0x44);
    if (newSocket == NULL) {
        return 1;
    }
    memset(newSocket, 0, 0x44);
    newSocket->fd  = -1;
    newSocket->f3c = incomingBufferSize;
    newSocket->f38 = outgoingBufferSize;
    newSocket->f24 = errorCallback;
    newSocket->f0c = TableNew2(4, 0x20, 2, &gti2ConnectionHash, &gti2ConnectionCompare, 0);
    if (newSocket->f0c == 0) {
        DWCi_GsFree(newSocket);
        return 1;
    }
    newSocket->f10 = ArrayNew(4, 4, &gti2ConnectionFree);
    if (newSocket->f10 == 0) {
        TableFree(newSocket->f0c);
        DWCi_GsFree(newSocket);
        return 1;
    }
    newSocket->fd = socket(2, 2, 0);
    if (newSocket->fd == -1) {
        TableFree(newSocket->f0c);
        ArrayFree(newSocket->f10);
        DWCi_GsFree(newSocket);
        return 3;
    }
    {
        s32 *words = (s32 *) &address;
        words[0]   = 0;
        words[1]   = 0;
    }
    address.family = 2;
    address.addr   = ip;
    address.port   = (u16) (((port >> 8) & 0xFF) | ((port << 8) & 0xFF00));
    if (bind(newSocket->fd, &address, 8) == -1) {
        closesocket(newSocket->fd);
        TableFree(newSocket->f0c);
        ArrayFree(newSocket->f10);
        DWCi_GsFree(newSocket);
        return 3;
    }
    len = 8;
    getsockname(newSocket->fd, &address, &len);
    newSocket->addr = address.addr;
    newSocket->port = (u16) (((address.port >> 8) & 0xFF) | ((address.port << 8) & 0xFF00));
    *outSocket      = newSocket;
    return 0;
}
