/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPS_SetUdpCallback(s32 *);
s32 CPS_SocDup(s32);
s32 CPS_SocUse();
s32 CPS_SocDatagramMode();
s32 CPS_SocRegister(void *);
extern s32 SOCLi_UdpRecvCallback;

s32 SOCLi_CreateSocketCallBack(void *command) {
    s8 type;
    s32 sendPipe;
    void *socket;

    socket = M2C_FIELD(command, void **, 4);
    CPS_SocRegister(socket);
    type     = M2C_FIELD(socket, s8 *, 0x73);
    sendPipe = M2C_FIELD(socket, s32 *, 0x68);
    switch (type) {
        default:
            break;
        case 0:
        case 4:
            CPS_SocDup(sendPipe + 0x20);
            CPS_SocUse();
            break;
        case 1:
            CPS_SocUse();
            CPS_SocDatagramMode();
            CPS_SetUdpCallback(&SOCLi_UdpRecvCallback);
            break;
        case 2:
            CPS_SocDatagramMode();
            break;
    }
    M2C_FIELD(socket, s16 *, 0x70) = 1;
    return 0;
}
