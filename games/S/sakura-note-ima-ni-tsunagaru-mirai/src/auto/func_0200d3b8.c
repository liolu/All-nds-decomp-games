/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct OSThread OSThread;
typedef struct {
    OSThread *head, *tail;
} OSThreadQueue;
struct OSThread {
    u8 ctx[0x64];
    s32 state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    u8 pad78[0x90 - 0x78];
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    u8 padA4[0xC0 - 0xA4];
};
typedef struct {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    void *switchCallback;
} OSThreadInfo;
typedef struct {
    u8 pad0[8];
    OSThread **current;
    s32 initialized;
    u8 pad10[0x14];
    OSThreadInfo info;
    OSThread idle;
    OSThread launcher;
} OSiStatics;
extern OSiStatics data_020a5ed0;
extern OSThreadInfo data_020a5ef4;
extern OSThread *data_020a5ef8;
extern OSThread data_020a5f04;
extern OSThread data_020a5fc4;
extern u32 data_020a614c[];
extern u8 data_027e0000[];
extern char SDK_SECTION_ARENA_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];
void func_0200d8ec(void *);
void func_0200d500(OSThread *, void (*)(void *), void *, void *, u32, u32);
void func_0200d914(void *);
void func_0200d3b8(void) {
    void *stackLo;
    if (data_020a5ed0.initialized) {
        return;
    }
    data_020a5ed0.initialized                                           = 1;
    data_020a5ed0.current = &data_020a5ef8;
    data_020a5ed0.launcher.priority                             = 0x10;
    data_020a5ed0.launcher.id                                   = 0;
    data_020a5ed0.launcher.state                                = 1;
    data_020a5ed0.launcher.next                                 = 0;
    data_020a5ed0.launcher.profiler                             = 0;
    data_020a5ed0.info.list = &data_020a5fc4;
    data_020a5ed0.info.current = &data_020a5fc4;
    stackLo                                                 = (s32) SDK_SYS_STACKSIZE <= 0
                                                                  ? (void *) ((u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE)
                                                                  : (void *) ((u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_020a5ed0.launcher.stackBottom                          = (u32) data_027e0000 + 0x3F80 - (s32) SDK_IRQ_STACKSIZE;
    data_020a5ed0.launcher.stackTop                             = (u32) stackLo;
    data_020a5ed0.launcher.stackWarningOffset                   = 0;
    *(u32 *) (data_020a5ed0.launcher.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_020a5ed0.launcher.stackTop                    = 0x7BF9DD5B;
    data_020a5ed0.launcher.joinQueue.head = data_020a5ed0.launcher.joinQueue.tail = 0;
    data_020a5ed0.info.isNeedRescheduling                                     = 0;
    data_020a5ed0.info.irqDepth                                               = 0;
    *(OSThreadInfo **) 0x027FFFA0                                         = &data_020a5ef4;
    func_0200d8ec(0);
    func_0200d500(&data_020a5f04, func_0200d914, 0, data_020a614c, 200, 31);
    data_020a5ed0.idle.priority = 32;
    data_020a5ed0.idle.state    = 1;
}
