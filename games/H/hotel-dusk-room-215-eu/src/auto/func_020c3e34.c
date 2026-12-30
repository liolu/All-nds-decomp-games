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

extern OSThread **data_021fcb4c;
extern s32 data_021fcb50;
extern OSThreadInfo data_021fcb54;
extern OSThread data_021fcb64;
extern OSThread data_021fcc24;
extern u32 data_021fcce4[];
extern u8 data_027e0000[];
extern u8 SDK_SECTION_ARENA_DTCM_START[];
extern u8 SDK_IRQ_STACKSIZE[];
extern u8 SDK_SYS_STACKSIZE[];
void func_020c3980(void *);
void func_020c3994(void *);
void func_020c3d2c(OSThread *, void (*)(void *), void *, void *, u32, u32);

void func_020c3e34(void) {
    void *stackLo;

    if (data_021fcb50) {
        return;
    }
    data_021fcb50                                      = 1;
    data_021fcb4c                                      = &data_021fcb54.current;
    data_021fcc24.priority                             = 0x10;
    data_021fcc24.id                                   = 0;
    data_021fcc24.state                                = 1;
    data_021fcc24.next                                 = 0;
    data_021fcc24.profiler                             = 0;
    data_021fcb54.list                                 = &data_021fcc24;
    data_021fcb54.current                              = &data_021fcc24;
    stackLo                                            = (s32) SDK_SYS_STACKSIZE <= 0
                                                             ? (void *) ((u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE)
                                                             : (void *) ((u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_021fcc24.stackBottom                          = (u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    data_021fcc24.stackTop                             = (u32) stackLo;
    data_021fcc24.stackWarningOffset                   = 0;
    *(u32 *) (data_021fcc24.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_021fcc24.stackTop                    = 0x7BF9DD5B;
    data_021fcc24.joinQueue.head = data_021fcc24.joinQueue.tail = 0;
    data_021fcb54.isNeedRescheduling                            = 0;
    data_021fcb54.irqDepth                                      = 0;
    *(OSThreadInfo **) 0x027FFFA0                               = &data_021fcb54;
    func_020c3994(0);
    func_020c3d2c(&data_021fcb64, func_020c3980, 0, data_021fcce4 + 200 / 4, 200, 31);
    data_021fcb64.priority = 32;
    data_021fcb64.state    = 1;
}
