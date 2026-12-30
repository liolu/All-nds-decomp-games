/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200ecec from atama-de-do-kotencotenco/src/donor/func_0200ecec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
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
struct OSiThreadInfoPrefix;
struct _OSMutexLink;
struct _OSMutexQueue;
struct _OSThread;
struct _OSThreadLink;
struct _OSThreadQueue;
struct OSiThreadInfoPrefix {
    u32 initialized;
    void *current_thread;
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
    CARD_STAT_BUSY = 1 << 2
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
    u8 thread[0xc0];
    void *cur_th;
    u32 priority;
    u8 busy_q[8];
    volatile u32 flag;
    u8 dummy[8];
    u8 backup_cache_page_buf[256] __attribute__((aligned(32)));
};
struct CARDRomStat {
    void (*read_func)(struct CARDRomStat *state);
    u32 ctrl;
    u8 *cache_page;
    u32 dummy[5];
    u8 cache_buf[0x200];
};
extern void CARD_CheckEnabled(void);
extern int OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(int state);
extern void OS_SleepThread(void *queue);
extern void MI_StopDma(u32 channel);
extern BOOL CARDi_TryReadCardDma(struct CARDRomStat *state);
extern void CARD_WaitRomAsync(void);
extern void CARDi_SetTask(void (*task)(struct CARDiCommon *common));
extern void CARDi_ReadRomSyncCore(struct CARDiCommon *common);
extern struct CARDRomStat rom_stat __attribute__((aligned(32)));
extern struct CARDiCommon cardi_common;
extern u32 cardi_rom_base;
extern struct OSiThreadInfoPrefix OSi_ThreadInfo;
static inline void Card_WaitTask(struct CARDiCommon *common, CARDCallback callback, void *callbackArgument) {
    int interruptState = OS_DisableInterrupts();
    while ((common->flag & CARD_STAT_BUSY) != 0) {
        OS_SleepThread(common->busy_q);
    }
    common->flag |= CARD_STAT_BUSY;
    common->callback     = callback;
    common->callback_arg = callbackArgument;
    OS_RestoreInterrupts(interruptState);
}
void CARDi_ReadRom(u32 dma, const void *source, void *destination, u32 length, CARDCallback callback, void *callbackArgument,
                   BOOL asynchronous) {
    struct CARDRomStat *const state  = &rom_stat;
    struct CARDiCommon *const common = &cardi_common;

    CARD_CheckEnabled();
    Card_WaitTask(common, callback, callbackArgument);

    common->dma = dma;
    common->src = (u32) source + cardi_rom_base;
    common->dst = (u32) destination;
    common->len = length;
    if (dma <= 3) {
        MI_StopDma(dma);
    }

    if (CARDi_TryReadCardDma(state)) {
        if (!asynchronous) {
            CARD_WaitRomAsync();
        }
    } else if (asynchronous) {
        CARDi_SetTask(CARDi_ReadRomSyncCore);
    } else {
        common->cur_th = OSi_ThreadInfo.current_thread;
        CARDi_ReadRomSyncCore(common);
    }
}
