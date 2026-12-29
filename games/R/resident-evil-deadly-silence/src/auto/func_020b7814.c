/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Slot {
    u8 a;
    u8 b;
    s32 handle;
    s32 buffer;
} Slot;

extern Slot data_0213aca8[];
void func_0200d470(s32 arg0);
void func_0200d4e8(u16 arg0);
void func_020b86d0(s32 arg0);

void func_020b7814(void) {
    u32 i;

    func_0200d470(0);
    for (i = 0; i < 4; i++) {
        Slot *s = &data_0213aca8[i];

        func_0200d4e8(i);
        if (s->buffer != 0) {
            func_020b86d0(s->buffer);
            s->buffer = 0;
        }
        s->handle = 0;
        s->a      = 0;
        s->b      = 0;
    }
}
