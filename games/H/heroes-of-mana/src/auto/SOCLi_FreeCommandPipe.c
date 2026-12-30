/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_EnableScheduler();
s32 OS_JoinThread(s32);
s32 OSi_RescheduleThread();
s32 OS_DisableScheduler();
s32 OS_SendMessage(s32, s32, s32);
s32 OS_ReceiveMessage(s32, void **, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 SOCLi_FreeCommandPacket(void *);

void SOCLi_FreeCommandPipe(s32 pipe) {
    void *packet;
    s32 nextPacket;
    s32 irqState;

    if (pipe == 0) {
        return;
    }
    OS_JoinThread(pipe + 0x20);
    irqState = OS_DisableInterrupts();
    OS_DisableScheduler();
    if (OS_ReceiveMessage(pipe, &packet, 0) != 0) {
        do {
            if (packet != NULL) {
                nextPacket = M2C_FIELD(packet, s32 *, 8);
                if (nextPacket != 0) {
                    OS_SendMessage(nextPacket, -0xB, 0);
                }
                SOCLi_FreeCommandPacket(packet);
            }
        } while (OS_ReceiveMessage(pipe, &packet, 0) != 0);
    }
    OS_EnableScheduler();
    OSi_RescheduleThread();
    OS_RestoreInterrupts(irqState);
}
