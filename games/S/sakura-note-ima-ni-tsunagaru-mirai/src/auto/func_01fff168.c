/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    u8 pad_000[4];
    u8 view[0x8C - 4];
    char name[0x24];
    s32 unk_B0;
    u32 count;
    s32 args[24];
    u32 flags;
    s32 id;
    u8 pad_120[4];
    s32 state;
    s32 next;
} Script;
extern u8 data_021c0654[];
void *func_0202f7d8(void *, s32);
u32 func_0202f6a0(void *);
u32 func_0202f690(void *);

s32 func_01fff168(Script *self) {
    void *thread = func_0202f7d8(data_021c0654, self->id);
    switch (func_0202f6a0(thread) > func_0202f690(thread) ? func_0202f6a0(thread) : func_0202f690(thread)) {
    case 3:
        if (!(self->flags & 2)) {
            return 1;
        }
        break;
    case 5:
        if (!(self->flags & 8)) {
            return 1;
        }
        break;
    case 4:
        if (self->flags & 2) {
            return 1;
        }
        break;
    }
    return 0;
}
