/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0x2260];
    s32 st;
    u8 pad2[0x68];
    u8 alarm[1];
} S;
extern S *data_ov123_020da660;
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void OS_CancelAlarm(void *);
extern void OS_SetAlarm(void *, s32, s32, void *, s32);
extern void WcmKeepAliveAlarm(void);

void WcmSetPhase(s32 a) {
    s32 irq = OS_DisableInterrupts();
    if (data_ov123_020da660->st == 9 && a != 9) {
        OS_CancelAlarm(data_ov123_020da660->alarm);
    }
    if (data_ov123_020da660->st != 0xB) {
        data_ov123_020da660->st = a;
    }
    if (a == 9) {
        OS_SetAlarm(data_ov123_020da660->alarm, 0x022F5341, 0, WcmKeepAliveAlarm, 0);
    }
    OS_RestoreInterrupts(irq);
}
