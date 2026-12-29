/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 a;
    u8 b;
    s32 handle;
    s32 buffer;
} Slot;

extern Slot data_0213aca8[];
void func_020b7884(s32 slot);
s32 func_0200d404(u16 slot, s32 a);
s32 func_020b86e8(s32 size);
void func_0200d4f4(u16 slot, s32 buffer, s32 size, s32 a, s32 b);
void func_0200d4ac(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_020b78fc(s32 slot, s32 id) {
    Slot *s = &data_0213aca8[slot];
    s32 size;

    func_020b7884(slot);
    size = func_0200d404(slot, 4);
    if (size > 0) {
        s->buffer = func_020b86e8(size);
        if (s->buffer != 0) {
            func_0200d4f4(slot, s->buffer, size, 1, 1);
            func_0200d4ac(id, 0, 0, 4, 0);
            s->handle = id;
            s->a      = 1;
            s->b      = 1;
        }
    }
}
