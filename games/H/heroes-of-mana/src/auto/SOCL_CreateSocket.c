/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_ExecCommandPacketInCtrlPipe(s32, s32);
s32 SOCLi_CreateCommandPacket(s32 *, s32, s32);
s32 SOCLi_StartupSocket();
extern s32 SOCLi_CreateSocketCallBack;

s32 SOCL_CreateSocket(void) {
    s32 socket;

    socket = SOCLi_StartupSocket();
    if (socket == 0) {
        return -0x31;
    }
    SOCLi_ExecCommandPacketInCtrlPipe(socket, SOCLi_CreateCommandPacket(&SOCLi_CreateSocketCallBack, socket, 1));
    return socket;
}
