/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    u16 flags;
    u8 unk_1E[0x2A];
    s32 scaleX;
    s32 scaleY;
    u8 unk_50[0xF];
    u8 unk_5F;
    u8 unk_60[0x18];
    s32 duration;
    u8 unk_7C[0x12];
    u8 state;
} Sprite;

static inline void Sprite_SetScale(Sprite *self, s32 x, s32 y) {
    self->unk_5F &= ~4;
    self->scaleX = x;
    self->scaleY = y;
}

void func_ov009_020c5304(Sprite *self, s32 duration) {
    if (self->state == 0) {
        return;
    }
    if (duration != 0) {
        self->state    = 2;
        self->duration = duration;
        return;
    }
    Sprite_SetScale(self, self->scaleX, 0x1000);
    self->flags &= ~1;
    self->state = 0;
}
