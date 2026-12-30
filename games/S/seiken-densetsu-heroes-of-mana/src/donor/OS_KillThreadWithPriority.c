/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OS_KillThreadWithPriority from https://github.com/ctrl-cheeb-del/pokeheartgold lib/NitroSDK/src/os/os_thread.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
typedef unsigned long long int u64;
typedef int BOOL;
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
typedef struct CPContext {
    u64 div_numer;
    u64 div_denom;
    u64 sqrt;
    u16 div_mode;
    u16 sqrt_mode;
} CPContext;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;

    u32 sp_svc;

    CPContext cp_context;

} OSContext;
extern void OS_InitContext(register OSContext *context, register u32 newpc, register u32 newsp);
typedef struct OSiAlarm OSAlarm;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue OSThreadQueue;
typedef struct _OSThreadLink OSThreadLink;
typedef struct _OSMutexQueue OSMutexQueue;
typedef struct _OSMutexLink OSMutexLink;
typedef struct OSMutex OSMutex;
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
typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;
typedef enum {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef void (*OSThreadDestructor)(void *);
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

    u32 systemErrno;
};
extern OSThreadInfo OSi_ThreadInfo;
static inline OSThreadInfo *OS_GetThreadInfo(void) {
    return &OSi_ThreadInfo;
}
static inline OSThread *OS_GetCurrentThread(void) {
    return OS_GetThreadInfo()->current;
}
extern void OSi_RescheduleThread(void);
extern void OS_KillThreadWithPriority(OSThread *thread, void *arg, u32 prio);
extern void OSi_CancelThreadAlarmForSleep(OSThread *thread);
extern BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
extern u32 OS_DisableScheduler(void);
extern u32 OS_EnableScheduler(void);
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
typedef u64 OSTick;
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
extern OSThreadInfo OSi_ThreadInfo;
extern void *data_0203a434;
extern void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg);
extern void OSi_ExitThread(void *arg);
extern void OSi_CancelThreadAlarmForSleep(OSThread *thread);
extern void OS_KillThreadWithPriority(OSThread *thread, void *arg, u32 prio);
void OSi_RescheduleThread(void);
void OSi_ExitThread_ArgSpecified(OSThread *thread, void *arg);
void OSi_ExitThread(void *arg);
static inline void OSi_KillThreadWithPriority(OSThread *thread, void *arg, u32 prio) {
    u32 stack = data_0203a434 ? (u32) data_0203a434 : thread->stackBottom - sizeof(u32);
    OS_InitContext(&thread->context, (u32) OSi_ExitThread, stack);
    thread->context.r[0] = (u32) arg;
    thread->context.cpsr |= 0x80;
    thread->state = OS_THREAD_STATE_READY;
    OS_DisableScheduler();
    OS_SetThreadPriority(thread, prio);
    OS_EnableScheduler();
}
void OS_KillThreadWithPriority(OSThread *thread, void *arg, u32 prio) {
    OSIntrMode enable = OS_DisableInterrupts();
    if (thread == OS_GetCurrentThread()) {
        OSi_ExitThread_ArgSpecified(thread, arg);
    }
    OSi_CancelThreadAlarmForSleep(thread);
    OSi_KillThreadWithPriority(thread, arg, prio);
    OSi_RescheduleThread();
    OS_RestoreInterrupts(enable);
}
void OSi_CancelThreadAlarmForSleep(OSThread *thread);
BOOL OS_SetThreadPriority(OSThread *thread, u32 prio);
u32 OS_DisableScheduler(void);
u32 OS_EnableScheduler(void);
