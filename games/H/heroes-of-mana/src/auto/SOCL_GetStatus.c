/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts(s32);
s32 OS_RestoreInterrupts(s32);
s32 SOCLi_GetWriteBufferFreeSize(void *);
s32 SOCLi_GetReadBufferOccpiedSize(void *);
s32 SOCL_SocketIsInvalid();

s32 SOCL_GetStatus(void *socket) {
    s32 irqState;
    s32 isTcp;
    s32 status;
    s8 type;
    s32 connected;

    status = 0;
    if (SOCL_SocketIsInvalid() != 0) {
        status |= 0x80;
    } else {
        if ((*(volatile s16 *) ((u8 *) socket + 0x70)) & 0x40) {
            status |= 0x20;
        }
        connected = M2C_FIELD(socket, s8 *, 0x73);
        if ((connected == 1) || (connected = (*(volatile s16 *) ((u8 *) socket + 0x70)) & 4, (connected != 0))) {
            irqState = OS_DisableInterrupts(connected);
            if (SOCLi_GetReadBufferOccpiedSize(socket) > 0) {
                status |= 1;
            }
            if (SOCLi_GetWriteBufferFreeSize(socket) > 0) {
                status |= 8;
            }
            OS_RestoreInterrupts(irqState);
        }
        type  = M2C_FIELD(socket, s8 *, 0x73);
        isTcp = 1;
        if ((type != 0) && (type != 4)) {
            isTcp = 0;
        }
        if (isTcp != 0) {
            if (((*(volatile s16 *) ((u8 *) socket + 0x70)) & 4) && (M2C_FIELD(socket, u8 *, 8) != 4) && !(status & 1)) {
                (*(volatile s16 *) ((u8 *) socket + 0x70)) = (s16) ((*(volatile s16 *) ((u8 *) socket + 0x70)) & ~6);
            }
            if (!((*(volatile s16 *) ((u8 *) socket + 0x70)) & 2) && !((*(volatile s16 *) ((u8 *) socket + 0x70)) & 4)) {
                status |= 0x40;
            }
        }
    }
    return status;
}
