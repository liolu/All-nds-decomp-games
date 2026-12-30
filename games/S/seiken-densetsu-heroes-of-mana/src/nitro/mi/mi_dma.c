#include "m2c.h"

s32 MIi_DmaSetParams(s32, s32, s32, s32);

s32 OSi_EnterDmaCallback(s32, s32 (*)(s32), s32);

s32 MI_WaitDma(s32);

s32 MIi_CheckDma0SourceAddress(s32, s32, u32, s32);

void MI_DmaCopy32Async(s32 dmaNo, s32 src, s32 dst, u32 size, s32 (*callback)(s32), s32 callbackArg) {
    MIi_CheckDma0SourceAddress(dmaNo, src, size, 0);
    if (size == 0) {
        if (callback == NULL) {
            return;
        }
        callback(callbackArg);
        return;
    }
    MI_WaitDma(dmaNo);
    if (callback != NULL) {
        OSi_EnterDmaCallback(dmaNo, callback, callbackArg);
        MIi_DmaSetParams(dmaNo, src, dst, (size >> 2) | 0xC4000000);
        return;
    }
    MIi_DmaSetParams(dmaNo, src, dst, (size >> 2) | 0x84000000);
}
