#include "m2c.h"

typedef struct CARDiCommon {
    s32 *cmd;
    s32 *command;
    u8 pad_8[0x10C];
    volatile s32 flags;
} CARDiCommon;

s32 OS_SleepThread(s32);
s32 DC_InvalidateRange(s32 *, s32);
s32 DC_FlushRange(s32 *, s32);
s32 DC_WaitWriteBufferEmpty();
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 OS_SpinWait(s32);
s32 PXI_IsCallbackReady(s32, s32);
s32 PXI_SendWordByFifo(s32, s32 *, s32);

s32 CARDi_Request(CARDiCommon *common, s32 *command, s32 retryCount) {
    s32 retry;
    s32 *cmd;
    s32 nextRetry;
    s32 result;
    s32 irqState;

    retry = retryCount;
    if (!(common->flags & 2)) {
        common->flags |= 2;
        if (PXI_IsCallbackReady(0xB, 1) == 0) {
            do {
                OS_SpinWait(0x64);
            } while (PXI_IsCallbackReady(0xB, 1) == 0);
        }
        CARDi_Request(common, NULL, 1);
    }
    DC_FlushRange(common->cmd, 0x60);
    DC_WaitWriteBufferEmpty();
    for (;;) {
        common->command = command;
        common->flags |= 0x20;
        do {

        } while (PXI_SendWordByFifo(0xB, command, 1) < 0);
        if (command == NULL) {
            cmd = common->cmd;
            do {

            } while (PXI_SendWordByFifo(0xB, cmd, 1) < 0);
        }
        irqState = OS_DisableInterrupts();
        if (common->flags & 0x20) {
            do {
                OS_SleepThread(0);
            } while (common->flags & 0x20);
        }
        OS_RestoreInterrupts(irqState);
        DC_InvalidateRange(common->cmd, 0x60);
        result = *common->cmd;
        if (result == 4) {
            nextRetry = retry - 1;
            retry     = nextRetry;
            if (nextRetry > 0) {
                continue;
            }
        }
        break;
    }
    if (result == 0) {
        return 1;
    }
    return 0;
}
