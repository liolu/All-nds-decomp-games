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

extern OSThread **data_021f968c;
extern s32 data_021f9690;
extern OSThreadInfo data_021f9694;
extern OSThread data_021f96a4;
extern OSThread data_021f9764;
extern u32 data_021f9824[];
extern u8 data_027e0000[];
extern u8 SDK_SECTION_ARENA_DTCM_START[];
extern u8 SDK_IRQ_STACKSIZE[];
extern u8 SDK_SYS_STACKSIZE[];
void func_020c1bc8(void *);
void func_020c1bdc(void *);
void func_020c1f74(OSThread *, void (*)(void *), void *, void *, u32, u32);

void func_020c207c(void) {
    void *stackLo;

    if (data_021f9690) {
        return;
    }
    data_021f9690                                      = 1;
    data_021f968c                                      = &data_021f9694.current;
    data_021f9764.priority                             = 0x10;
    data_021f9764.id                                   = 0;
    data_021f9764.state                                = 1;
    data_021f9764.next                                 = 0;
    data_021f9764.profiler                             = 0;
    data_021f9694.list                                 = &data_021f9764;
    data_021f9694.current                              = &data_021f9764;
    stackLo                                            = (s32) SDK_SYS_STACKSIZE <= 0
                                                             ? (void *) ((u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE)
                                                             : (void *) ((u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_021f9764.stackBottom                          = (u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    data_021f9764.stackTop                             = (u32) stackLo;
    data_021f9764.stackWarningOffset                   = 0;
    *(u32 *) (data_021f9764.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_021f9764.stackTop                    = 0x7BF9DD5B;
    data_021f9764.joinQueue.head = data_021f9764.joinQueue.tail = 0;
    data_021f9694.isNeedRescheduling                            = 0;
    data_021f9694.irqDepth                                      = 0;
    *(OSThreadInfo **) 0x027FFFA0                               = &data_021f9694;
    func_020c1bdc(0);
    func_020c1f74(&data_021f96a4, func_020c1bc8, 0, data_021f9824 + 200 / 4, 200, 31);
    data_021f96a4.priority = 32;
    data_021f96a4.state    = 1;
}
