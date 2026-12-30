/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_OnReadCard from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/card/calls/CARDi_OnReadCard.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;
typedef signed long s32;
typedef int BOOL;
typedef u64 OSTick;
struct CPContext;
typedef struct CPContext {
    u64 div_numer;
    u64 div_denom;
    u64 sqrt;
    u16 div_mode;
    u16 sqrt_mode;
} CPContext;
struct OSContext;
struct OSMutex;
struct OSThread;
struct OSiAlarm;
struct _OSMutexLink;
struct _OSMutexQueue;
struct _OSThread;
struct _OSThreadLink;
struct _OSThreadQueue;
enum {
    OS_IE_CARD_DATA = 1 << 19
};
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    CPContext cp_context;
} OSContext;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue OSThreadQueue;
typedef struct _OSThreadLink OSThreadLink;
typedef struct _OSMutexQueue OSMutexQueue;
typedef struct _OSMutexLink OSMutexLink;
typedef struct OSMutex OSMutex;
typedef struct OSiAlarm OSAlarm;
struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
};
struct _OSThreadLink {
    OSThread *prev;
    OSThread *next;
};
struct _OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
};
struct _OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
};
typedef enum {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef void (*OSThreadDestructor)(void *);
typedef struct OSContext OSContext;
struct _OSThread {
    OSContext context;
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    OSAlarm *alarmForSleep;
    OSThreadDestructor destructor;
    void *userParameter;
    int systemErrno;
};
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef void (*OSAlarmHandler)(void *);
struct OSiAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTick period;
    OSTick start;
};
struct OSThread {
    u8 context[0x64];
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    void *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    void *alarmForSleep;
    void (*destructor)(void *);
    void *userParameter;
    int systemErrno;
};
enum {
    CARD_RESULT_SUCCESS = 0,
    CARD_STAT_BUSY      = 1 << 2,
    CARD_STAT_TASK      = 1 << 3,
    CARD_STAT_RECV      = 1 << 4,
    CARD_STAT_CANCEL    = 1 << 6,
    CARD_ROM_PAGE_SIZE  = 512
};
typedef void (*CARDCallback)(void *argument);
struct CARDiCommandArg {
    int result;
};
struct CARDiCommon {
    struct CARDiCommandArg *cmd;
    s32 command;
    volatile s32 lock_owner;
    volatile s32 lock_ref;
    u8 lock_queue[8];
    s32 lock_target;
    u32 src;
    u32 dst;
    u32 len;
    u32 dma;
    s32 req_type;
    s32 req_retry;
    s32 req_mode;
    CARDCallback callback;
    void *callback_arg;
    void (*task_func)(struct CARDiCommon *common);
    u8 thread[0xc8];
    u8 busy_q[8];
    volatile u32 flag;
};
struct CARDRomStat {
    void (*read_func)(struct CARDRomStat *state);
    u32 ctrl;
    u8 *cache_page;
    u32 dummy[5];
    u8 cache_buf[CARD_ROM_PAGE_SIZE];
};
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int state);
extern void MI_StopDma(u32 channel);
extern void OS_DisableIrqMask(u32 mask);
extern void OS_ResetRequestIrqMask(u32 mask);
extern u32 CARDi_ReadRomIDCore(void);
extern void CARDi_CheckPulledOutCore(u32 id);
extern void OS_WakeupThread(void *queue);
extern void OS_WakeupThreadDirect(void *thread);
extern void CARDi_SetCardDma(void);
extern struct CARDiCommon cardi_common;
extern struct CARDRomStat data_02046b20 __attribute__((aligned(32)));
static inline BOOL Card_AdvanceReadPage(struct CARDRomStat *state) {

#pragma unused(state)
#line 67
    struct CARDiCommon *common = &cardi_common;
    common->src += CARD_ROM_PAGE_SIZE;
    common->dst += CARD_ROM_PAGE_SIZE;
    common->len -= CARD_ROM_PAGE_SIZE;
    return common->len > 0;
}
void CARDi_OnReadCard(void) {
    struct CARDRomStat *state  = &data_02046b20;
    struct CARDiCommon *common = &cardi_common;
    CARDCallback callback;
    void *callbackArgument;
    int interruptState;

    MI_StopDma(common->dma);
    if (!Card_AdvanceReadPage(state)) {
        OS_DisableIrqMask(OS_IE_CARD_DATA);
        OS_ResetRequestIrqMask(OS_IE_CARD_DATA);
        common = &cardi_common;
        CARDi_CheckPulledOutCore(CARDi_ReadRomIDCore());
        common->cmd->result = CARD_RESULT_SUCCESS;
        callback            = common->callback;
        callbackArgument    = common->callback_arg;
        interruptState      = OS_DisableInterrupts();
        common->flag &= ~(CARD_STAT_BUSY | CARD_STAT_TASK | CARD_STAT_CANCEL);
        OS_WakeupThread(common->busy_q);
        if ((common->flag & CARD_STAT_RECV) != 0) {
            OS_WakeupThreadDirect(common->thread);
        }
        OS_RestoreInterrupts(interruptState);
        if (callback == 0) {
            return;
        }
        callback(callbackArgument);
    } else {
        CARDi_SetCardDma();
    }
}
