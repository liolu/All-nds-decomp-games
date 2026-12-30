/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern void OS_InitMessageQueue(u8 *q, u8 *msgs, s32 n);
extern void OS_ReceiveMessage(u8 *q, u32 *msg, s32 flags);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern s32 WLLA_Startup(void *fn, s32 a, s32 b);
extern void WLLA_NotifyCallback(void);
extern s32 (*sWllaAlloc)(s32);
extern s32 sWllaWork;
extern s32 (*sWllaFree)(s32);
extern u8 sWllaMsgQueue[];
extern u8 data_ov123_020e2e7c[];

s32 WLLA_Init(s32 (*allocFunc)(s32), s32 (*freeFunc)(s32)) {
    u32 msg;
    s32 r4;
    s32 t;
    s32 e;

    r4 = 1;
    OS_InitMessageQueue(sWllaMsgQueue, data_ov123_020e2e7c, 4);
    if (allocFunc == 0 || freeFunc == 0) {
        return -1;
    }
    e          = OS_DisableInterrupts();
    sWllaAlloc = allocFunc;
    sWllaFree  = freeFunc;
    OS_RestoreInterrupts(e);
    t         = sWllaAlloc(0x5890);
    sWllaWork = t;
    if (t == 0) {
        return -1;
    }
    if (WLLA_Startup((void *) WLLA_NotifyCallback, t, 0x5890) == 0) {
        r4 = 0;
    }
    while (r4 != 0) {
        OS_ReceiveMessage(sWllaMsgQueue, &msg, 1);
        switch (msg) {
            case 4:
            case 5:
                break;
            case 6:
                return 0;
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            default:
                r4 = 0;
                break;
        }
    }
    sWllaFree(sWllaWork);
    return -1;
}
