/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* OS_CreateThread from blue-dragon-awakened-shadow/src/auto/OS_CreateThread.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 irq_flag);
extern void func_020076a4(u32 data, void *dst, u32 size);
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
typedef struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLinkedList list;
} OSMutex;
extern void func_02005764(OSThread *thread, OSThreadDestructor destructor);
extern void _Z26InitializeContextRegistersP16ProcessorContextjj(OSContext *context, void (*func)(void *), void *sp);
extern void func_02005224(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
extern void func_02005320(void);
extern s32 func_02004e24(void);
extern void func_02004f6c(OSThread *thread);
void func_02005224(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio) {
    u32 prev = _Z20DisableIRQInterruptsv();
    s32 id   = func_02004e24();

    thread->priority = prio;
    thread->id       = id;
    thread->state    = 0;
    thread->profiler = 0;

    func_02004f6c(thread);

    thread->stackBottom = (u32) stack;
    thread->stackTop    = (u32) stack - stackSize;
    thread->stackOffset = 0;

    *(u32 *) (thread->stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) thread->stackTop                    = 0x7BF9DD5B;

    thread->joinQueue.head = thread->joinQueue.tail = 0;

    _Z26InitializeContextRegistersP16ProcessorContextjj(&thread->context, func, (void *) ((u32) stack - sizeof(u32)));

    thread->context.r[0] = (u32) arg;
    thread->context.lr   = (u32) func_02005320;

    func_020076a4(0, (void *) ((u32) stack - stackSize + sizeof(u32)), stackSize - sizeof(u32) * 2);

    thread->mutex           = 0;
    thread->mutexQueue.head = 0;
    thread->mutexQueue.tail = 0;

    func_02005764(thread, 0);

    thread->queue     = 0;
    thread->list.next = 0;
    thread->list.prev = 0;

    func_020076a4(0, thread->unk_A4, sizeof(thread->unk_A4));

    thread->unk_B0 = 0;

    _Z20SetIRQInterruptStatei(prev);
}
extern void func_02005320(void);
extern void func_02005764(OSThread *thread, OSThreadDestructor destructor);
