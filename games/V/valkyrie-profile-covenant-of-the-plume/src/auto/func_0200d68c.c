/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"
typedef struct Card {
    void *cmd;
    s32 unk_04;
    volatile s32 owner;
    volatile s32 count;
    s32 unk_10;
    s32 unk_14;
    s32 target;
    u8 unk_1C[0x28];
    u8 thread[0xC4];
    u32 priority;
    void *queue[2];
    u32 flags;
    s32 unk_118;
    s32 unk_11C;
} Card;
extern Card data_020abf00;
extern u8 data_020abea0[];
extern u8 data_020ac520[];
void func_02007164(u32 value, void *dst, u32 size);
void func_02005a7c(void *p, u32 size);
void func_020072f0(const void *src, void *dst, u32 size);
void func_0200509c(void *thread, void (*func)(void *), void *arg, void *stack, u32 size, u32 priority);
void func_02005390(void *thread);
void func_020086ec(u32 tag, void (*callback)(void));
void func_0200d7c4(u32 a);
void func_0200e79c(void *);
void func_0200e768(void);
typedef enum {
    NO,
    YES
} Bool;
static inline Bool IsTwo(void) {
    return *(const u16 *) 0x027FFC40 == 2 ? YES : NO;
}

void func_0200d68c(void) {
    Card *const g = &data_020abf00;
    g->owner      = ~2;
    g->count      = 0;
    g->target     = 0;
    g->cmd        = data_020abea0;
    func_02007164(0, data_020abea0, 0x60);
    func_02005a7c(data_020abea0, 0x60);
    g->unk_118 = -1;
    g->unk_11C = -1;
    if (!IsTwo()) {
        func_020072f0((void *) 0x027FFE00, (void *) ((s32) 0x027FFE00 - 0x380), 0x160);
    }
    g->priority = 4;
    g->unk_14   = 0;
    g->unk_10   = 0;
    g->queue[1] = 0;
    g->queue[0] = 0;
    func_0200509c(g->thread, func_0200e79c, 0, data_020ac520, 0x400, g->priority);
    func_02005390(g->thread);
    func_020086ec(0xB, func_0200e768);
    if (IsTwo()) {
        return;
    }
    func_0200d7c4(1);
}
