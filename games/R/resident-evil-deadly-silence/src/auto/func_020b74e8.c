/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Voice {
    u8 pad_000[0x114];
    u8 state;
    u8 unk_115;
    s16 id;
    u8 pad_118[4];
    s32 buffer;
} Voice;

extern Voice data_0213abc4;
s32 func_020b86e8(s32 size);
void func_0200d3bc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_0200d3a4(s32 a);

s32 func_020b74e8(s32 id) {
    Voice *v = &data_0213abc4;

    v->buffer = func_020b86e8(0xFA00);
    if (v->buffer != 0) {
        v->buffer = (v->buffer + 31) & ~31;
        func_0200d3bc(0, 2, 0, 0x105D, v->buffer, 0xFA00);
        func_0200d3a4(50);
        v->unk_115 = 30;
        v->id      = id;
        v->state   = 1;
        return 1;
    }
    return 0;
}
