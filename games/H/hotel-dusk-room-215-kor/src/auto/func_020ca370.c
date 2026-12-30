/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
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
extern Card data_021fc1e0;
extern u8 data_021fc180[];
extern u8 data_021fc800[];
void func_020c36f4(u32 value, void *dst, u32 size);
void func_020c249c(void *p, u32 size);
void func_020c38a4(const void *src, void *dst, u32 size);
void func_020c1b94(void *thread, void (*func)(void *), void *arg, void *stack, u32 size, u32 priority);
void func_020c1e6c(void *thread);
void func_020c50b4(u32 tag, void (*callback)(void));
void func_020ca4a8(u32 a);
void func_020cb498(void *);
void func_020cb464(void);
typedef enum {
    NO,
    YES
} Bool;
static inline Bool IsTwo(void) {
    return *(const u16 *) 0x027FFC40 == 2 ? YES : NO;
}

void func_020ca370(void) {
    Card *const g = &data_021fc1e0;
    g->owner      = ~2;
    g->count      = 0;
    g->target     = 0;
    g->cmd        = data_021fc180;
    func_020c36f4(0, data_021fc180, 0x60);
    func_020c249c(data_021fc180, 0x60);
    g->unk_118 = -1;
    g->unk_11C = -1;
    if (!IsTwo()) {
        func_020c38a4((void *) 0x027FFE00, (void *) ((s32) 0x027FFE00 - 0x380), 0x160);
    }
    g->priority = 4;
    g->unk_14   = 0;
    g->unk_10   = 0;
    g->queue[1] = 0;
    g->queue[0] = 0;
    func_020c1b94(g->thread, func_020cb498, 0, data_021fc800, 0x400, g->priority);
    func_020c1e6c(g->thread);
    func_020c50b4(0xB, func_020cb464);
    if (IsTwo()) {
        return;
    }
    func_020ca4a8(1);
}
