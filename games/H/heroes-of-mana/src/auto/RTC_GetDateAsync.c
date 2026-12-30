#include "engine.h"
#include "m2c.h"

typedef struct RTCiWork {
    s32 unk_0;
    s32 busy;
    s32 callback;
    s32 buffer;
    u8 pad_10[0x4];
    s32 callbackArg;
    s32 sequence;
    s32 commandNo;
} RTCiWork;

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 RTCi_ReadRawDateAsync(void);

extern RTCiWork RTCi_Bss;

s32 RTC_GetDateAsync(s32 date, s32 callback, s32 callbackArg) {
    s32 irqState;

    irqState = OS_DisableInterrupts();
    if (RTCi_Bss.busy != 0) {
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    RTCi_Bss.busy = 1;
    OS_RestoreInterrupts(irqState);
    RTCi_Bss.sequence    = 0;
    RTCi_Bss.commandNo   = 0;
    RTCi_Bss.buffer      = date;
    RTCi_Bss.callback    = callback;
    RTCi_Bss.callbackArg = callbackArg;
    if (RTCi_ReadRawDateAsync() != 0) {
        return 0;
    }
    return 3;
}
