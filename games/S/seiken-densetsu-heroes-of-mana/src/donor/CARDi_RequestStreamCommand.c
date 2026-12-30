/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020746c8 from sims-2-the-castaway/src/donor/func_020746c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef s32 BOOL;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc;
    char unk_40[0x20];
} OSContext;
typedef struct OSThread OSThread;
typedef struct OSMutex OSMutex;
typedef void (*OSThreadSwitchCallback)(OSThread *oldThread, OSThread *newThread);
typedef void (*OSThreadDestructor)(void *);
typedef struct OSThreadLinkedList {
    OSThread *prev;
    OSThread *next;
} OSThreadLinkedList;
typedef struct OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef struct OSThreadInfo {
    u16 isSchedulerWaiting;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSThreadSwitchCallback callback;
} OSThreadInfo;
typedef struct OSThread {
    OSContext context;
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLinkedList list;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackOffset;
    OSThreadQueue joinQueue;
    void *unk_A4[3];
    void *unk_B0;
    OSThreadDestructor destructor;
    void *userParam;
    s32 error;
} OSThread;
extern OSThreadInfo OSi_ThreadInfo;
extern void OS_SleepThread(OSThreadQueue *queue);
static inline OSThreadInfo *OS_GetThreadInfo(void) {
    return &OSi_ThreadInfo;
}
static inline OSThread *OS_GetCurrentThread(void) {
    return OS_GetThreadInfo()->current;
}
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 irq_flag);
typedef struct UnkCardCmd {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
    u32 unk_3c;
    u32 unk_40;
    u32 unk_44;
    u8 unk_48;
    u8 unk_49[3];
    u32 unk_4c;
    u8 unk_50[0x10];
} UnkCardCmd;
struct UnkCardCommon;
typedef void (*UnkCardTask)(struct UnkCardCommon *common);
typedef void (*UnkCardCallback)(void *arg);
typedef struct UnkCardCommon {
    UnkCardCmd *unk_000;
    u32 unk_004;
    vs32 unk_008;
    vs32 unk_00c;
    OSThreadQueue unk_010;
    u32 unk_018;
    u32 unk_01c;
    u32 unk_020;
    u32 unk_024;
    u32 unk_028;
    u32 unk_02c;
    u32 unk_030;
    u32 unk_034;
    UnkCardCallback unk_038;
    void *unk_03c;
    UnkCardTask unk_040;
    OSThread unk_044;
    OSThread *unk_104;
    u32 unk_108;
    OSThreadQueue unk_10c;
    vu32 unk_114;
    u32 unk_118[2];
    u8 unk_120[0x100];
} UnkCardCommon;
extern UnkCardCommon cardi_common;
extern void OSi_ReferSymbol(const char *marker);
static inline void CARDi_WaitAndLock(UnkCardCommon *p, UnkCardCallback callback, void *arg) {
    u32 prevIRQState = OS_DisableInterrupts();
    while (p->unk_114 & 4) {
        OS_SleepThread(&p->unk_10c);
    }
    p->unk_114 |= 4;
    p->unk_038 = callback;
    p->unk_03c = arg;
    OS_RestoreInterrupts(prevIRQState);
}
extern void CARDi_SetTask(UnkCardTask task);
extern void CARDi_RequestStreamCommandCore(UnkCardCommon *common);
extern BOOL CARDi_RequestStreamCommand(u32 src, u32 dst, u32 len, UnkCardCallback callback, void *arg, BOOL async, u32 req,
                                       u32 retry, u32 mode);
extern void CARDi_RequestStreamCommandCore(UnkCardCommon *p);
BOOL CARDi_RequestStreamCommand(u32 src, u32 dst, u32 len, UnkCardCallback callback, void *arg, BOOL async, u32 req, u32 retry,
                                u32 mode) {
    UnkCardCommon *const p = &cardi_common;

    OSi_ReferSymbol(((const char *) 0x02000B8C));
    CARDi_WaitAndLock(p, callback, arg);
    p->unk_01c = src;
    p->unk_020 = dst;
    p->unk_024 = len;
    p->unk_02c = req;
    p->unk_030 = retry;
    p->unk_034 = mode;
    if (async) {
        CARDi_SetTask(CARDi_RequestStreamCommandCore);
        return 1;
    } else {
        cardi_common.unk_104 = OS_GetCurrentThread();
        CARDi_RequestStreamCommandCore(p);
        return p->unk_000->unk_00 == 0;
    }
}
