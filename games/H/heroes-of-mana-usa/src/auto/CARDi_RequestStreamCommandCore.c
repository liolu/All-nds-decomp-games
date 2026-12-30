#include "m2c.h"

typedef struct CARDiCommand {
    s32 result;
    u8 pad_4[0x8];
    void *src;
    void *dst;
    u32 len;
} CARDiCommand;

typedef struct CARDiCommon {
    CARDiCommand *cmd;
    u8 pad_4[0x18];
    void *src;
    void *dst;
    volatile u32 len;
    u8 pad_28[0x4];
    volatile s32 requestType;
    volatile s32 retryCount;
    volatile u32 requestMode;
    s32 (*callback)(s32);
    volatile s32 callbackArg;
    u8 pad_40[0x4];
    u8 thread[0xC8];
    u8 queue[0x8];
    volatile s32 flags;
    u8 pad_118[0x8];
    u8 cacheBuf[0x100];
} CARDiCommon;

s32 OSi_ReferSymbol(s32);
s32 OS_WakeupThread(void *);
s32 OS_WakeupThreadDirect(void *);
s32 DC_InvalidateRange(void *, u32);
s32 DC_FlushRange(void *, u32);
s32 DC_WaitWriteBufferEmpty();
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 MI_CpuCopy8(void *, void *, u32);
u32 CARD_GetBackupSectorSize();
s32 CARDi_Request(void *, s32, s32);

void CARDi_RequestStreamCommandCore(CARDiCommon *common) {
    s32 irqState;
    s32 callbackArg;
    s32 (*callback)(s32);
    s32 retryCount;
    u32 requestMode;
    u32 sectorSize;
    u8 *cacheBuf;
    s32 requestType;
    u32 remaining;
    u32 len;

    requestType = common->requestType;
    requestMode = common->requestMode;
    retryCount  = common->retryCount;
    sectorSize  = 0x100;
    OSi_ReferSymbol(0x2000B80);
    if (requestType == 0xB) {
        sectorSize = CARD_GetBackupSectorSize();
    }
    cacheBuf = common->cacheBuf;
loop_3:
    len = common->len;
    if (sectorSize < len) {
        len = sectorSize;
    }
    common->cmd->len = len;
    if (common->flags & 0x40) {
        common->flags &= ~0x40;
        common->cmd->result = 7;
    } else {
        switch (requestMode) {
            default:
                break;
            case 0:
                DC_InvalidateRange(cacheBuf, len);
                common->cmd->src = common->src;
                common->cmd->dst = cacheBuf;
                break;
            case 1:
            case 2:
                MI_CpuCopy8(common->src, cacheBuf, len);
                DC_FlushRange(cacheBuf, len);
                DC_WaitWriteBufferEmpty();
                common->cmd->src = cacheBuf;
                common->cmd->dst = common->dst;
                break;
            case 3:
                common->cmd->src = common->src;
                common->cmd->dst = common->dst;
                break;
        }
        if (CARDi_Request(common, requestType, retryCount) != 0) {
            if (requestMode == 2) {
                if (CARDi_Request(common, 9, 1) != 0) {
                    goto block_23;
                }
            } else {
                if (requestMode == 0) {
                    MI_CpuCopy8(cacheBuf, common->dst, len);
                }
            block_23:
                common->src = (u8 *) common->src + len;
                common->dst = (u8 *) common->dst + len;
                remaining   = common->len - len;
                common->len = remaining;
                if (remaining != 0) {
                    goto loop_3;
                }
            }
        }
    }
    callback    = common->callback;
    callbackArg = common->callbackArg;
    irqState    = OS_DisableInterrupts();
    common->flags &= ~0x4C;
    OS_WakeupThread(common->queue);
    if (common->flags & 0x10) {
        OS_WakeupThreadDirect(common->thread);
    }
    OS_RestoreInterrupts(irqState);
    if (callback == NULL) {
        return;
    }
    callback(callbackArg);
}
