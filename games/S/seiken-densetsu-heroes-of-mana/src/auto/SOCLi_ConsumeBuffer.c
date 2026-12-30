/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_ExecCommandPacketInRecvPipe(void *, s32);
s32 SOCLi_CreateCommandPacket(s32 *, void *, s32);
extern s32 SOCLi_ConsumeCallBack;

s32 SOCLi_ConsumeBuffer(void *socket) {
    void *recvPipe;
    s32 t;

    recvPipe = M2C_FIELD(socket, void **, 0x64);
    if ((s32) M2C_FIELD(recvPipe, s32 *, 0xF8) < (s32) M2C_FIELD(recvPipe, u16 *, 0xFC)) {
        return 0;
    }
    t = SOCLi_CreateCommandPacket(&SOCLi_ConsumeCallBack, socket, 0);
    if (t == 0) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, t);
}
