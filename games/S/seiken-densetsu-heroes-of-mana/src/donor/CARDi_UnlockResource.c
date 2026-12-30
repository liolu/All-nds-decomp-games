/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200e32c from atama-de-do-kotencotenco/src/donor/func_0200e32c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int OSIntrMode;
typedef s32 CARDiOwner;
typedef enum {
    CARD_TARGET_NONE,
    CARD_TARGET_ROM,
    CARD_TARGET_BACKUP
} CARDTargetMode;
typedef struct OSThreadQueue {
    struct OSThread *head;
    struct OSThread *tail;
} OSThreadQueue;
typedef struct CARDiCommandArg {
    int result;
    int type;
    u32 id;
    u32 src;
    u32 dst;
    u32 len;
} CARDiCommandArg;
typedef struct CARDiCommon {
    CARDiCommandArg *cmd;
    int command;
    volatile CARDiOwner lock_owner;
    volatile int lock_ref;
    OSThreadQueue lock_queue[1];
    CARDTargetMode lock_target;
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
} CARDiCommon;
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern void OS_WakeupThread(OSThreadQueue *queue);
extern void OS_Terminate(void);
extern CARDiCommon cardi_common __attribute__((aligned(32)));
void CARDi_UnlockResource(CARDiOwner owner, CARDTargetMode target) {
    CARDiCommon *p     = &cardi_common;
    OSIntrMode bak_psr = OS_DisableInterrupts();

    if ((p->lock_owner != owner) || !p->lock_ref) {
        OS_Terminate();
    } else {
        if (p->lock_target != target) {
            OS_Terminate();
        }
        if (!--p->lock_ref) {
            p->lock_owner  = (-3);
            p->lock_target = CARD_TARGET_NONE;
            OS_WakeupThread(p->lock_queue);
        }
    }
    p->cmd->result = 0;
    (void) OS_RestoreInterrupts(bak_psr);
}
