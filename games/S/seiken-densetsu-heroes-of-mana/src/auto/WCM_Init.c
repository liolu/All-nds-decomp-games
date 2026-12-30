/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void WcmInitOption(void);
extern void WCMi_InitCpsif(void);
extern u16 OS_IsTickAvailable(void);
extern void OS_InitTick(void);
extern u16 OS_IsAlarmAvailable(void);
extern void OS_InitAlarm(void);
extern void OS_CreateAlarm(void *);
extern u8 *data_ov123_020da660;

s32 WCM_Init(u8 *buf, u32 size) {
    s32 irq = OS_DisableInterrupts();
    if (data_ov123_020da660 != 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    if (buf == 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    if (((u32) buf & 0x1f) != 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    if (size < 0x2300) {
        OS_RestoreInterrupts(irq);
        return 6;
    }
    data_ov123_020da660                     = buf;
    *(s32 *) (buf + 0x2260)                 = 1;
    *(u16 *) (data_ov123_020da660 + 0x2280) = 0;
    *(u16 *) (data_ov123_020da660 + 0x2268) = 0;
    *(u8 *) (data_ov123_020da660 + 0x226a)  = 0;
    *(u8 *) (data_ov123_020da660 + 0x226b)  = 0;
    *(u16 *) (data_ov123_020da660 + 0x2282) = 0;
    *(u16 *) (data_ov123_020da660 + 0x22f8) = 0;
    WcmInitOption();
    WCMi_InitCpsif();
    if (OS_IsTickAvailable() == 0) {
        OS_InitTick();
    }
    if (OS_IsAlarmAvailable() == 0) {
        OS_InitAlarm();
    }
    OS_CreateAlarm(data_ov123_020da660 + 0x22cc);
    OS_RestoreInterrupts(irq);
    return 0;
}
