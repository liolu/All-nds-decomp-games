/* compiler: 2.0/sp1p5  */

typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(M2C_UNK);
extern M2C_UNK OSiHeapInfo;

/* func_0201d290 from projets/livly-garden/src/auto/func_0201d290.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
s32 OS_SetCurrentHeap(s32 arenaId, s32 heap) {
    s32 *info;
    s32 irqState;
    s32 oldHeap;

    irqState = OS_DisableInterrupts();
    info     = *((M2C_UNK *) ((s8 *) &OSiHeapInfo + (arenaId * 4)));
    oldHeap  = *info;
    *info    = heap;
    OS_RestoreInterrupts(irqState);
    return oldHeap;
}
