/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_JoinThread(s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 CPS_TcpClose();
s32 CPS_TcpShutdown();
s32 CPS_SocRelease();
s32 CPS_SocUnRegister();
s32 SOCLi_SendCommandPacket(s32, s32);
s32 SOCLi_SocketUnregister(void *);
s32 SOCLi_SocketRegisterTrash(void *);

s32 SOCLi_CloseCallBack(void *command) {
    s32 irqState;
    s32 pipe;
    s32 isTcp;
    s8 type;
    void *socket;

    socket = M2C_FIELD(command, void **, 4);
    isTcp  = 1;
    type   = M2C_FIELD(socket, s8 *, 0x73);
    if ((type != 0) && (type != 4)) {
        isTcp = 0;
    }
    if (isTcp != 0) {
        OS_JoinThread(M2C_FIELD(socket, s32 *, 0x68) + 0x20);
        CPS_TcpShutdown();
        CPS_TcpClose();
        CPS_SocRelease();
    }
    CPS_SocUnRegister();
    M2C_FIELD(socket, s16 *, 0x70) = (s16) (M2C_FIELD(socket, s16 *, 0x70) & ~6);
    if (M2C_FIELD(socket, s8 *, 0x73) == 2) {
        pipe = M2C_FIELD(socket, s32 *, 0x68);
    } else {
        pipe = M2C_FIELD(socket, s32 *, 0x64);
    }
    SOCLi_SendCommandPacket(pipe, 0);
    irqState = OS_DisableInterrupts();
    SOCLi_SocketUnregister(socket);
    SOCLi_SocketRegisterTrash(socket);
    OS_RestoreInterrupts(irqState);
    M2C_FIELD(socket, s16 *, 0x70) = (s16) (M2C_FIELD(socket, s16 *, 0x70) | 0x20);
    return 0;
}
