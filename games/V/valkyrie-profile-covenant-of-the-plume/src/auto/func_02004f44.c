/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

/* OS_InitThread, after https://github.com/Yokimitsuro/khdays-decomp libs/nitro/os/calls/OS_InitThread.c (license: CC0-1.0) */
typedef struct OSThread OSThread;

typedef struct {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;

struct OSThread {
    u8 context[0x64];
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    u8 unk_78[0x18];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    u8 unk_A4[0x1C];
};

typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;

/* .bss of os_thread.c */
typedef struct {
    u8 unk_00[8];
    OSThread **currentThreadPtr;
    s32 isInitialized;
    u8 unk_10[0x14];
    OSThreadInfo info;
    OSThread idleThread;
    OSThread launcherThread;
} ThreadWork;

extern ThreadWork data_020a9d80;
extern OSThread *data_020a9da8;
extern OSThread data_020a9e74;
extern OSThreadInfo data_020a9da4;
extern OSThread data_020a9db4;
extern u32 data_020a9ffc[];
extern u32 data_027e0000;
/* linker symbols: their addresses are the sizes of the stacks */
extern void SDK_SYS_STACKSIZE(void);
extern void SDK_IRQ_STACKSIZE(void);

s32 func_02005574(void *callback);
void func_0200509c(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void func_0200559c(void *arg);

static inline void InitThreadQueue(OSThreadQueue *queue) {
    queue->head = queue->tail = NULL;
}

static inline void SetCurrentThread(OSThread *thread) {
    data_020a9d80.info.current = thread;
}

void func_02004f44(void) {
    void *stackLo;

    if (data_020a9d80.isInitialized) {
        return;
    }
    data_020a9d80.isInitialized           = 1;
    data_020a9d80.currentThreadPtr        = &data_020a9da8;
    data_020a9d80.launcherThread.priority = 16;
    data_020a9d80.launcherThread.id       = 0;
    data_020a9d80.launcherThread.state    = 1;
    data_020a9d80.launcherThread.next     = NULL;
    data_020a9d80.launcherThread.profiler = NULL;
    data_020a9d80.info.list               = &data_020a9e74;
    SetCurrentThread(&data_020a9e74);

    stackLo                                                 = (s32) SDK_SYS_STACKSIZE <= 0
                                                                  ? (void *) (0x027E0080 - (s32) SDK_SYS_STACKSIZE)
                                                                  : (void *) ((u32) &data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_020a9d80.launcherThread.stackBottom                = (u32) &data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    data_020a9d80.launcherThread.stackTop                   = (u32) stackLo;
    data_020a9d80.launcherThread.stackWarningOffset         = 0;
    *(u32 *) (data_020a9d80.launcherThread.stackBottom - 4) = 0xFDDB597D;
    *(u32 *) data_020a9d80.launcherThread.stackTop          = 0x7BF9DD5B;
    InitThreadQueue(&data_020a9d80.launcherThread.joinQueue);
    data_020a9d80.info.isNeedRescheduling = 0;
    data_020a9d80.info.irqDepth           = 0;
    *(OSThreadInfo **) 0x027FFFA0         = &data_020a9da4;
    func_02005574(NULL);
    func_0200509c(&data_020a9db4, func_0200559c, NULL, data_020a9ffc, 0xC8, 31);
    data_020a9d80.idleThread.priority = 32;
    data_020a9d80.idleThread.state    = 1;
}
