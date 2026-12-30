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
extern s32 data_020fea78[];

void func_02084dd8(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0204e9b8();
void func_0205aadc();
extern s32 data_020fe4b4[];
extern const Pair data_020e1774[];

static inline void Draw(Obj *self, s32 which, s32 slot, s16 *y, s32 frames) {
    if (self->order == 0 && which == 0) {
        func_02084dd8(data_020fea78, 1, slot, -0x1000, 0, 0x1000, 0x1000, y[0], frames, 8, 0, self->color, 0);
    } else if (self->order == 1 && which == 1) {
        func_02084dd8(data_020fea78, 1, slot, -0x1000, -0x1000, 0x1000, 0x1000, y[1], frames, 8, 0, self->color, 0);
    }
}

void func_0204e740(Obj *self, s32 which) {
    s16 frames;
    s32 other;
    s32 side;
    Pair y;
    s32 slot;

    side   = self->side;
    other  = 1 - side;
    frames = (s16) (30.0f * self->current[other]);
    y      = data_020e1774[1];
    if (frames > 30) {
        frames = 30;
    }
    y = data_020e1774[1];
    if (self->shown[other] != 0 && self->name[other] != 0x65 && frames >= 1) {
        slot = self->slot[other];

        if (self->mode == 2 && side == 1) {
            Draw(self, which, slot, y.v, frames);
        }
        Draw(self, which, slot, y.v, frames);
    }
    func_0204e9b8(self, which);
    func_0205aadc(data_020fe4b4, 1 - self->side, y.v[0], frames, 8, 0, self->color);
}
