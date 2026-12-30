#include "m2c.h"

typedef struct {
    f32 step;
    f32 value;
    s16 unk_08;
    u16 timer;
    u8 unk_0C;
    u8 state;
} Fade;

typedef struct {
    f32 x;
    f32 y;
    s16 unk_08;
    u8 unk_0A;
} Shake;

typedef struct {
    u8 pad_000[0x190];
    Fade fades[4];
    Shake shakes[4];
} Obj;

void func_0209a890(f32 *, f32);
f32 func_0209a970(f32 *);
void func_020bf5e8();
void func_020c0b6c();

static inline void ResetShake(Obj *self, s32 index) {
    func_0209a890(&self->shakes[index].x, 0.0f);
    func_0209a890(&self->shakes[index].y, 0.0f);
    self->shakes[index].unk_08 = 0;
    self->shakes[index].unk_0A = 0;
}

static inline void ClearFlags(Shake *shake) {
    shake->unk_08 = 0;
    shake->unk_0A = 0;
}

static inline void SetBlend(s32 index, s32 value) {
    if (index == 0) {
        func_020bf5e8(0x0400006C, value);
    } else {
        func_020bf5e8(0x0400106C, value);
    }
}

void func_02082fe4(Obj *self, s32 index) {
    self->fades[index].unk_08 = 0;
    func_0209a890(&self->fades[index].value, 0.0f);
    self->fades[index].state  = 0;
    self->fades[index].timer  = 0;
    self->fades[index].unk_0C = 0;
    func_020c0b6c(0x04000050, (s32) func_0209a970(&self->fades[index].value));
    ResetShake(self, index);
    if (index == 0) {
        func_020bf5e8(0x0400006C, 0);
    } else {
        func_020bf5e8(0x0400106C, 0);
    }
}
