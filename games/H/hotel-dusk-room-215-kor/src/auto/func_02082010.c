#include "m2c.h"

typedef struct {
    f32 step;
    f32 value;
    s16 plane;
    u16 timer;
    u8 active;
    u8 state;
    u16 unk_0E;
} Fade;

typedef struct {
    u8 pad_000[0x190];
    Fade fades[4];
} Obj;

void func_0209a7ec(f32 *, s32);
void func_0209a7f4(f32 *, f32);
f32 func_0209a8d4(f32 *);
s32 func_020be224(s32, s32);

void func_02082010(Obj *self, s32 index, s16 plane, u8 state, f32 start, u16 frames, u8 keep) {
    self->fades[index].plane = plane;
    if (keep == 0) {
        func_0209a7f4(&self->fades[index].value, start);
    }
    self->fades[index].state = state;
    self->fades[index].timer = frames;
    if (state != 0 && state != 4) {
        func_0209a7ec(&self->fades[index].step,
                      func_020be224(0x10000, (s32) ((f32) frames > 0.0f ? 0.5f + 4096.0f * (f32) frames
                                                                        : 4096.0f * (f32) frames - 0.5f)));
    } else if (state == 4) {
        func_0209a7ec(&self->fades[index].step,
                      func_020be224(0x8000, (s32) ((f32) frames > 0.0f ? 0.5f + 4096.0f * (f32) frames
                                                                       : 4096.0f * (f32) frames - 0.5f)));
    }
    func_0209a8d4(&self->fades[index].value);
    self->fades[index].unk_0E = 1;
    self->fades[index].active = 1;
}
