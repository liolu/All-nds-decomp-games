/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad[0xf00];
    u8 buf[0x2260 - 0xf00];
    s32 state;
    u8 pad2264[7];
    u8 busy;
} Ctx;

typedef struct Res {
    u8 pad[0x24];
    s32 result;
} Res;

extern u8 data_ov123_020df170[];
extern u8 data_ov123_020df168[];
extern Res data_ov123_020df164;

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32 e);
Ctx *WCMi_GetSystemWork(void);
void OS_LockMutex(void *m);
void OS_UnlockMutex(void *m);
void OS_SleepThread(void *q);
void MI_CpuCopy8(const void *src, void *dst, u32 size);
s32 WM_SetDCFData(void *cb, s32 a, void *buf, u16 size);
void WcmCpsifWmCallback(void);

s32 WCM_SendDCFData(s32 a0, const void *src, s32 size) {
    s32 e;
    Ctx *ctx;

    e = OS_DisableInterrupts();
    if (WCMi_GetSystemWork() == NULL) {
        OS_RestoreInterrupts(e);
        return -1;
    }
    OS_LockMutex(data_ov123_020df170);
    ctx = WCMi_GetSystemWork();
    if (ctx == NULL) {
        OS_UnlockMutex(data_ov123_020df170);
        OS_RestoreInterrupts(e);
        return -1;
    }
    if (ctx->state != 9 || ctx->busy == 1) {
        OS_UnlockMutex(data_ov123_020df170);
        OS_RestoreInterrupts(e);
        return -4;
    }
    MI_CpuCopy8(src, ctx->buf, size);
    switch (WM_SetDCFData(WcmCpsifWmCallback, a0, ctx->buf, size)) {
        case 2:
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            OS_UnlockMutex(data_ov123_020df170);
            OS_RestoreInterrupts(e);
            return -5;
    }
    OS_SleepThread(data_ov123_020df168);
    switch (data_ov123_020df164.result) {
        case 1:
        default:
            OS_UnlockMutex(data_ov123_020df170);
            OS_RestoreInterrupts(e);
            return -5;
        case 0:
            OS_UnlockMutex(data_ov123_020df170);
            OS_RestoreInterrupts(e);
            return size;
    }
}
