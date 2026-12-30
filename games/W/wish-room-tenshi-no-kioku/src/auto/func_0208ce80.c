#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x20];
    u8 unk_24[0x20];
    u8 unk_44[0x20];
    s32 unk_64[8];
    s32 unk_84[5];
    s32 unk_98;
    s32 unk_9C;
    s32 unk_A0;
    s32 unk_A4;
    s16 id;
    s16 count;
    u8 unk_AC[0x800];
    u8 unk_8AC;
    s32 unk_8B0;
} Obj;

extern u8 data_020fa120;

static inline void Copy(u8 *dst, u8 *src) {
    *(u8 *) dst = *(u8 *) src;
}
static inline void Clear(Obj *self) {
    s32 a   = -1;
    s32 b   = 0;
    u8 *src = (u8 *) &data_020fa120;
    Copy(self->unk_04, src);
    Copy(self->unk_24, src);
    Copy(self->unk_44, src);
    self->id      = a;
    self->count   = b;
    self->unk_8AC = b;
    self->unk_98  = b;
    self->unk_9C  = b;
    self->unk_A0  = b;
    self->unk_A4  = b;
    self->unk_8B0 = b;
}
void func_0208ce80(Obj *self) {
    Clear(self);
}
