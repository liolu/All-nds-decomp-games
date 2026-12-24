/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006480 from atama-de-do-kotencotenco/src/donor/func_02006480.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c30c4(void);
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
typedef struct OSMutexLinkedList {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLinkedList;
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
extern OSThreadInfo data_021f9614;
typedef struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLinkedList list;
} OSMutex;
extern void func_020c1eec(void);
extern OSThread *func_020c1a00(void);
extern s32 func_020c223c(OSContext *context);
extern void func_020c2288(OSContext *context);
extern u32 data_021f9600;
extern OSThread **data_021f960c;
extern OSThreadSwitchCallback data_021f9608;
extern OSThreadInfo data_021f9614;
void func_020c1eec(void) {
    if (data_021f9600 <= 0) {
        OSThreadInfo *info = &data_021f9614;
        OSThread *current;
        OSThread *next;

        if (data_021f9614.irqDepth > 0 || func_020c30c4() == 0x12) {
            info->isSchedulerWaiting = 1;
            return;
        }

        current = *data_021f960c;
        next    = func_020c1a00();

        if (current == next || next == 0) {
            return;
        }

        if (current->state != 2 && func_020c223c(&current->context)) {
            return;
        }

        if (data_021f9608 != 0) {
            data_021f9608(current, next);
        }

        if (info->callback != 0) {
            info->callback(current, next);
        }

        data_021f9614.current = next;
        func_020c2288(&next->context);
    }
}
extern OSThread *func_020c1a00(void);
