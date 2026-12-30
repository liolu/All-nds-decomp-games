/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007580 from atama-de-do-kotencotenco/src/donor/func_02007580.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
typedef volatile u64 vu64;
typedef volatile u32 vu32;
typedef volatile u16 vu16;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 irq_flag);
extern vu64 OSi_TickCounter;
u64 OS_GetTick(void) {
    vu16 countL;
    vu64 countH;
    u32 prev = OS_DisableInterrupts();

    countL = (*(vu16 *) 0x04000100);
    countH = OSi_TickCounter & 0x0000ffffffffffffULL;

    if (((*(vu32 *) 0x04000214) & (1 << 3)) && !(countL & 0x8000)) {
        countH++;
    }

    OS_RestoreInterrupts(prev);
    return (countH << 16) | countL;
}
