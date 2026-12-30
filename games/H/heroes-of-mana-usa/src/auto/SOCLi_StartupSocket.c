/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 SOCLi_InitSocket(s32, s32);
s32 SOCLi_GetSizeSocket();
s32 SOCLi_SocketRegister(s32);
extern void *sSoclConfig;

s32 SOCLi_StartupSocket(s32 config) {
    s32 socket;
    s32 size;
    s32 irqState;

    size     = SOCLi_GetSizeSocket();
    irqState = OS_DisableInterrupts();
    socket   = M2C_FIELD(sSoclConfig, s32(**)(s32), 0x18)(size);
    if (socket != 0) {
        MI_CpuFill8(socket, 0, size);
        SOCLi_InitSocket(socket, config);
        SOCLi_SocketRegister(socket);
    }
    OS_RestoreInterrupts(irqState);
    return socket;
}
