/* compiler: 1.2/sp2p3  */
/* func_0200e7dc from atama-de-do-kotencotenco/src/donor/func_0200e7dc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef void (*CB)(u32);
extern void OSi_ReferSymbol(s32);
extern void OS_Terminate(void);
extern void CARD_CheckEnabled(void);
extern u32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(u32);
extern void OS_SleepThread(void *);
extern void OS_WakeupThread(void *);
extern void OS_WakeupThreadDirect(void *);
extern void CARDi_IdentifyBackupCore(s32);
extern void CARDi_Request(void *, s32, s32);
extern u8 cardi_common[];
extern u8 OSi_ThreadInfo[];
s32 CARD_IdentifyBackup(s32 type) {
    u8 *c = cardi_common;
    u32 irq;
    CB cb;
    u32 arg;
    OSi_ReferSymbol(0x2000b8c);
    if (type == 0) {
        OS_Terminate();
    }
    CARD_CheckEnabled();
    irq = OS_DisableInterrupts();
    while (*(u32 *) (c + 0x114) & 4) {
        OS_SleepThread(c + 0x10c);
    }
    *(u32 *) (c + 0x114) |= 4;
    *(u32 *) (c + 0x38) = 0;
    *(u32 *) (c + 0x3c) = 0;
    OS_RestoreInterrupts(irq);
    CARDi_IdentifyBackupCore(type);
    *(u32 *) (cardi_common + 0x104) = *(u32 *) (OSi_ThreadInfo + 4);
    CARDi_Request(c, 2, 1);
    *(u32 *) (*(u8 **) c + 0xc)  = 0;
    *(u8 **) (*(u8 **) c + 0x10) = c + 0x120;
    *(u32 *) (*(u8 **) c + 0x14) = 1;
    CARDi_Request(c, 6, 1);
    cb  = *(CB *) (c + 0x38);
    arg = *(u32 *) (c + 0x3c);
    irq = OS_DisableInterrupts();
    *(u32 *) (c + 0x114) &= ~0x4c;
    OS_WakeupThread(c + 0x10c);
    if (*(u32 *) (c + 0x114) & 0x10) {
        OS_WakeupThreadDirect(c + 0x44);
    }
    OS_RestoreInterrupts(irq);
    if (cb != ((void *) 0)) {
        cb(arg);
    }
    return **(s32 **) c == 0;
}
