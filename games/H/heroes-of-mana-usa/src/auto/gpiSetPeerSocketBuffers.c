#include "m2c.h"

s32 GetReceiveBufferSize(s32);
s32 GetSendBufferSize(s32);
s32 SetReceiveBufferSize(s32, s32);
s32 SetSendBufferSize(s32, s32);

void gpiSetPeerSocketBuffers(s32 socket) {
    SetSendBufferSize(socket, 0x4000);
    SetSendBufferSize(socket, 0x8000);
    SetSendBufferSize(socket, 0x10000);
    SetSendBufferSize(socket, 0x20000);
    SetSendBufferSize(socket, 0x40000);
    SetReceiveBufferSize(socket, 0x4000);
    SetReceiveBufferSize(socket, 0x8000);
    SetReceiveBufferSize(socket, 0x10000);
    GetSendBufferSize(socket);
    GetReceiveBufferSize(socket);
}
