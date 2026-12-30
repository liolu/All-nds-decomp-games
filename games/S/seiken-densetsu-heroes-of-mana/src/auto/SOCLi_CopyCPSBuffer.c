/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 SOCLi_ReadCPSBuffer(void *, s32 *, u16 *, u16 *, s32 *);

s32 SOCLi_CopyCPSBuffer(void *socket, s32 buffer, s32 len, u16 *remotePort, s32 *remoteIp) {
    s32 available;
    s32 srcIp;
    u16 localPort;
    u16 srcPort;
    s32 hasData;
    s32 irqState;
    s32 isTcp;
    s32 result;
    s32 copyLen;
    s8 type;
    void *recvPipe;

    copyLen  = len;
    irqState = OS_DisableInterrupts();
    hasData  = SOCLi_ReadCPSBuffer(socket, &available, &localPort, &srcPort, &srcIp);
    if (hasData != 0) {
        result = available;
        if (result == 0) {
            result = -6;
        } else {
            if (copyLen > result) {
                copyLen = result;
            }
            isTcp = 1;
            type  = M2C_FIELD(socket, s8 *, 0x73);
            if ((type != 0) && (type != 4)) {
                isTcp = 0;
            }
            if (isTcp != 0) {
                result = copyLen;
            }
            MI_CpuCopy8(hasData, buffer, copyLen);
            recvPipe = M2C_FIELD(socket, void **, 0x64);
            if (M2C_FIELD(recvPipe, s8 *, 0xFE) == 0) {
                M2C_FIELD(recvPipe, s32 *, 0xF8) += result;
            }
        }
    } else {
        if (available == 0) {
            result = 0;
        } else {
            result = -0x1C;
        }
        M2C_FIELD(socket, s16 *, 0x70) = (s16) (M2C_FIELD(socket, s16 *, 0x70) & ~6);
    }
    if (result >= 0) {
        if ((remotePort != NULL) && (remoteIp != NULL)) {
            *remotePort = srcPort;
            *remoteIp   = srcIp;
        }
        if (M2C_FIELD(socket, u16 *, 0x74) == 0) {
            M2C_FIELD(socket, u16 *, 0x74) = localPort;
        }
    }
    OS_RestoreInterrupts(irqState);
    return result;
}
