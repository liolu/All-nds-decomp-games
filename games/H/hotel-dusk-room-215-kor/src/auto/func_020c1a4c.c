/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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
    OSThreadQueue *queue;
    OSThread *link[2];
    void *mutex;
    void *mutexQueue[2];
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

typedef struct {
    u8 unk_00[8];
    OSThread **currentPtr;
    s32 initialized;
    u8 unk_10[0x14];
    OSThreadInfo info;
    OSThread idle;
    OSThread main;
} OSThreadStatics;

extern OSThreadStatics data_021fa060 __attribute__((aligned(32)));
extern u32 data_021fa2dc[];
extern u8 data_027e0000[];
extern char SDK_SECTION_ARENA_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];

void func_020c1fb0(void *);
void func_020c1f88(void *);
void func_020c1b94(OSThread *, void (*)(void *), void *, void *, u32, u32);

void func_020c1a4c(void) {
    u32 stackLo;

    if (data_021fa060.initialized) {
        return;
    }
    data_021fa060.initialized   = 1;
    data_021fa060.currentPtr    = &data_021fa060.info.current;
    data_021fa060.main.priority = 0x10;
    data_021fa060.main.id       = 0;
    data_021fa060.main.state    = 1;
    data_021fa060.main.next     = 0;
    data_021fa060.main.profiler = 0;
    data_021fa060.info.list     = &data_021fa060.main;
    data_021fa060.info.current  = &data_021fa060.main;

    stackLo = (s32) SDK_SYS_STACKSIZE <= 0 ? (u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE
                                           : (u32) data_027e0000 + 0x3F80 - (u32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE;
    data_021fa060.main.stackBottom        = (u32) data_027e0000 + 0x3F80 - (u32) SDK_IRQ_STACKSIZE;
    data_021fa060.main.stackTop           = stackLo;
    data_021fa060.main.stackWarningOffset = 0;

    *(u32 *) (data_021fa060.main.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_021fa060.main.stackTop                    = 0x7BF9DD5B;

    data_021fa060.main.joinQueue.head = data_021fa060.main.joinQueue.tail = 0;
    data_021fa060.info.isNeedRescheduling                                 = 0;
    data_021fa060.info.irqDepth                                           = 0;

    *(OSThreadInfo **) 0x027FFFA0 = &data_021fa060.info;
    func_020c1f88(0);
    func_020c1b94(&data_021fa060.idle, func_020c1fb0, 0, data_021fa2dc, 200, 31);
    data_021fa060.idle.priority = 32;
    data_021fa060.idle.state    = 1;
}
