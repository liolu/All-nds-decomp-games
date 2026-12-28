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

extern OSThread **data_021f960c;
extern s32 data_021f9610;
extern OSThreadInfo data_021f9614;
extern OSThread data_021f9624;
extern OSThread data_021f96e4;
extern u32 data_021f97a4[];
extern u8 data_027e0000[];
extern u8 SDK_SECTION_ARENA_DTCM_START[];
extern u8 SDK_IRQ_STACKSIZE[];
extern u8 SDK_SYS_STACKSIZE[];
void func_020c18dc(void *);
void func_020c18f0(void *);
void func_020c1c88(OSThread *, void (*)(void *), void *, void *, u32, u32);

void func_020c1d90(void) {
    void *stackLo;

    if (data_021f9610) {
        return;
    }
    data_021f9610                                      = 1;
    data_021f960c                                      = &data_021f9614.current;
    data_021f96e4.priority                             = 0x10;
    data_021f96e4.id                                   = 0;
    data_021f96e4.state                                = 1;
    data_021f96e4.next                                 = 0;
    data_021f96e4.profiler                             = 0;
    data_021f9614.list                                 = &data_021f96e4;
    data_021f9614.current                              = &data_021f96e4;
    stackLo                                            = (s32) SDK_SYS_STACKSIZE <= 0
                                                             ? (void *) ((u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE)
                                                             : (void *) ((u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_021f96e4.stackBottom                          = (u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    data_021f96e4.stackTop                             = (u32) stackLo;
    data_021f96e4.stackWarningOffset                   = 0;
    *(u32 *) (data_021f96e4.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_021f96e4.stackTop                    = 0x7BF9DD5B;
    data_021f96e4.joinQueue.head = data_021f96e4.joinQueue.tail = 0;
    data_021f9614.isNeedRescheduling                            = 0;
    data_021f9614.irqDepth                                      = 0;
    *(OSThreadInfo **) 0x027FFFA0                               = &data_021f9614;
    func_020c18f0(0);
    func_020c1c88(&data_021f9624, func_020c18dc, 0, data_021f97a4 + 200 / 4, 200, 31);
    data_021f9624.priority = 32;
    data_021f9624.state    = 1;
}
