/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

void func_021060a4(u32, void *, s32);

static inline void Clear32(void *dest, s32 size) {
    volatile u32 zero = 0;
    func_021060a4(zero, dest, size);
}

void func_020b5454(Task *task) {
    data_0213daa8.tasks[task->prev].next = task->next;
    data_0213daa8.tasks[task->next].prev = task->prev;
    Clear32(task, sizeof(Task));
}
