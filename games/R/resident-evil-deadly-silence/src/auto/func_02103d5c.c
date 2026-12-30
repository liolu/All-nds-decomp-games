/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Thread {
    u8 context[0x64];
    s32 state;
    struct Thread *next;
    u32 id;
    u32 priority;
    s32 f74;
    u8 f78[0xC];
    u32 stackTop;
    u32 stackBottom;
    u32 f8c;
    u16 joinQueue[2];
} Thread;

typedef struct ThreadInfo {
    u16 needReschedule;
    u16 maxEntry;
    u16 irqDepth;
    u16 f6;
    Thread *current;
    Thread *list;
    void *callback;
    Thread *threads[16];
} ThreadInfo;

extern s32 data_02158888;
extern ThreadInfo data_02158894;
extern Thread data_0215897c;
extern Thread data_021588e8;
extern Thread **data_0215888c;
extern u8 data_02158ad8[];
extern u8 data_027e0000[];
extern u8 SDK_SYS_STACKSIZE[];
extern u8 SDK_IRQ_STACKSIZE[];
void func_02103858(s32 a);
void func_02103844(void *arg);
void func_02103c54(Thread *t, void (*func)(void *arg), void *arg, void *stack, u32 size, u32 priority);

static inline void InitThreadQueue(u16 *queue) {
    queue[0] = 0;
}

static inline void SetCurrentThread(Thread *thread) {
    data_02158894.current = thread;
}

void func_02103d5c(void) {
    s32 i;
    void *stackLo;

    if (data_02158888) {
        return;
    }
    data_02158888 = 1;
    for (i = 0; i < 16; i++) {
        data_02158894.threads[i] = 0;
    }
    data_0215888c            = &data_02158894.current;
    data_0215897c.priority   = 16;
    data_0215897c.id         = 0;
    data_0215897c.state      = 1;
    data_0215897c.next       = 0;
    data_0215897c.f74        = 0;
    data_02158894.threads[0] = &data_0215897c;
    data_02158894.list       = &data_0215897c;
    SetCurrentThread(&data_0215897c);
    stackLo                                            = ((s32) SDK_SYS_STACKSIZE <= 0)
                                                             ? (void *) (0x027E02A0 - (s32) SDK_SYS_STACKSIZE)
                                                             : (void *) (((u32) data_027e0000 + 0x3F80) - (s32) SDK_IRQ_STACKSIZE - (s32) SDK_SYS_STACKSIZE);
    data_0215897c.stackBottom                          = ((u32) data_027e0000 + 0x3F80) - (s32) SDK_IRQ_STACKSIZE;
    data_0215897c.stackTop                             = (u32) stackLo;
    data_0215897c.f8c                                  = 0;
    *(u32 *) (data_0215897c.stackBottom - sizeof(u32)) = 0xFDDB597D;
    *(u32 *) data_0215897c.stackTop                    = 0x7BF9DD5B;
    InitThreadQueue(data_0215897c.joinQueue);
    data_02158894.maxEntry       = 16;
    data_02158894.needReschedule = 0;
    data_02158894.irqDepth       = 0;
    *(ThreadInfo **) 0x027FFFA0  = &data_02158894;
    func_02103858(0);
    func_02103c54(&data_021588e8, func_02103844, 0, data_02158ad8, 200, 31);
    data_021588e8.priority = 32;
    data_021588e8.state    = 1;
}
