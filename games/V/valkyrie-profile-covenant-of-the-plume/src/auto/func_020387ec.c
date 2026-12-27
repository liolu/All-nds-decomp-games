/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj {
    u8 pad_00[0xC0];
    s32 unk_C0;
    u8 buf_C4[0x10];
    s16 unk_D4;
    s16 unk_D6;
    s16 unk_D8;
} Obj;

void func_020387ec(Obj *self) {
    self->unk_C0 = 0;
    self->unk_D4 = 0;
    self->unk_D6 = -0x80;
    self->unk_D8 = -0x80;
    __builtin__clear(self->buf_C4, sizeof(self->buf_C4));
}
