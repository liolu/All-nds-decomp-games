#include "m2c.h"

typedef struct {
    s16 active;
    s16 start;
} Clip;
typedef struct {
    s16 v[2];
} Pair;
typedef struct {
    u8 unk_0000[0x162];
    s16 mode;
    u8 unk_0164[4];
    s16 side;
    s16 name[2];
    u8 unk_016E[0xC];
    s16 shown[2];
    u8 unk_017E[4];
    s16 slot[2];
    u8 unk_0186[0x32];
    u16 color;
    u8 unk_01BA[0x33E];
    Clip clips[2];
    u8 unk_0500[0xB32];
    s16 order;
    f32 target[2];
    f32 current[2];
} Obj;
extern s32 data_02101a58[];

void func_0208619c(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02052f58();
s32 func_02052f60();
s16 func_02053644();

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Draw(Obj *self, s32 which, s32 slot, s32 scale, s32 y, s32 height, s32 frames) {
    if (self->order == 0 && which == 0) {
        func_0208619c(data_02101a58, 1, slot, -scale, y, scale, height, 0x99A, frames, 10, 0, self->color, 0);
    } else if (self->order == 1 && which == 1) {
        func_0208619c(data_02101a58, 1, slot, -scale, y, scale, height, 0x99A, frames, 10, 0, self->color, 0);
    }
}

void func_0204f1a0(Obj *self, s32 which) {
    s16 frames;
    s16 y;
    s16 height;
    s32 slot;
    s16 scale;
    s32 state;
    s32 side;
    s32 other;

    scale  = 0x1000;
    frames = 30;
    state  = func_02052f58(&self->clips[1 - self->side]);
    if (state == 0) {
        return;
    }
    if (state == 1) {
        scale  = func_02052f60(&self->clips[1 - self->side], 0);
        frames = func_02053644(&self->clips[1 - self->side], 0);
    }
    if (frames == 0) {
        return;
    }
    y      = 0x1000 - scale;
    side   = self->side;
    height = FxMul(scale, 0x800) + 0x800;
    side   = self->side;
    other  = 1 - side;
    if (self->shown[other] == 0 || self->name[other] == 0x65) {
        return;
    }
    slot = self->slot[other];
    if (self->mode == 2 && side == 1) {
        Draw(self, which, slot, scale, y, height, frames);
    }
    Draw(self, which, slot, scale, y, height, frames);
}
