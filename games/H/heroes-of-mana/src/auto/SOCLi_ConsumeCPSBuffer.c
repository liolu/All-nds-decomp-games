/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 CPS_SocConsume(s32);

s32 SOCLi_ConsumeCPSBuffer(void *socket) {
    void *recvPipe;
    s32 irqState;
    s32 consumed;

    recvPipe = M2C_FIELD(socket, void **, 0x64);
    irqState = OS_DisableInterrupts();
    consumed = M2C_FIELD(recvPipe, s32 *, 0xF8);
    if (consumed != 0) {
        M2C_FIELD(recvPipe, s32 *, 0xF8) = 0;
        CPS_SocConsume(consumed);
    }
    OS_RestoreInterrupts(irqState);
    return consumed;
}
