/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006480 from atama-de-do-kotencotenco/src/donor/func_02006480.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
extern u32 func_020c51f0(void);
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
extern OSThreadInfo data_021fcb54;
typedef struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLinkedList list;
} OSMutex;
extern void func_020c3f90(void);
extern OSThread *func_020c3aa4(void);
extern s32 func_020c42e0(OSContext *context);
extern void func_020c432c(OSContext *context);
extern u32 data_021fcb40;
extern OSThread **data_021fcb4c;
extern OSThreadSwitchCallback data_021fcb48;
extern OSThreadInfo data_021fcb54;
void func_020c3f90(void) {
    if (data_021fcb40 <= 0) {
        OSThreadInfo *info = &data_021fcb54;
        OSThread *current;
        OSThread *next;

        if (data_021fcb54.irqDepth > 0 || func_020c51f0() == 0x12) {
            info->isSchedulerWaiting = 1;
            return;
        }

        current = *data_021fcb4c;
        next    = func_020c3aa4();

        if (current == next || next == 0) {
            return;
        }

        if (current->state != 2 && func_020c42e0(&current->context)) {
            return;
        }

        if (data_021fcb48 != 0) {
            data_021fcb48(current, next);
        }

        if (info->callback != 0) {
            info->callback(current, next);
        }

        data_021fcb54.current = next;
        func_020c432c(&next->context);
    }
}
extern OSThread *func_020c3aa4(void);
