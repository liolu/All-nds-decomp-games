#include "m2c.h"

typedef struct {
    s32 step;
    f32 value;
    s16 plane1;
    s16 plane2;
    u16 frames;
    u8 mode;
    u8 active;
} Blend;

typedef struct {
    u8 pad_000[0x1B0];
    Blend blends[2];
} Obj;

void func_0209a7f4(f32 *, f32);
void func_0209a7ec(s32 *, s32);
f32 func_0209a8d4(void *);
s32 func_020be224(s32, s32);
void func_0209bb68();
void func_020bfcd8();
extern u8 data_020f9288[];

void func_02082960(Obj *self, int index, s32 plane1, s32 plane2, s32 mode, u16 frames) {
    self->blends[index].plane1 = plane1;
    self->blends[index].plane2 = plane2;
    if (mode == 0) {
        func_0209a7f4(&self->blends[index].value, 0.0f);
    } else if (mode != 2) {
        func_0209a7f4(&self->blends[index].value, 16.0f);
    }
    if (mode != 2) {
        self->blends[index].frames = frames;
        func_0209a7ec(&self->blends[index].step,
                      func_020be224(0x10000, (s32) (((f32) (u32) frames) > 0.0f ? 0.5f + 4096.0f * ((f32) (u32) frames)
                                                                                : 4096.0f * ((f32) (u32) frames) - 0.5f)));
        self->blends[index].active = 1;
        self->blends[index].mode   = mode;
    } else {
        f32 *value;
        f32 current;
        f32 step;

        self->blends[index].frames = frames;
        value                      = &self->blends[index].value;
        if (0.0f == func_0209a8d4(value)) {
            func_0209a7ec(
                &self->blends[index].step,
                func_020be224((s32) ((8.0f - func_0209a8d4(value)) > 0.0f ? 0.5f + 4096.0f * (8.0f - func_0209a8d4(value))
                                                                          : 4096.0f * (8.0f - func_0209a8d4(value)) - 0.5f),
                              (s32) (((f32) (u32) frames) > 0.0f ? 0.5f + 4096.0f * ((f32) (u32) frames)
                                                                 : 4096.0f * ((f32) (u32) frames) - 0.5f)));
        } else {
            func_0209a7ec(
                &self->blends[index].step,
                func_020be224((s32) ((0.0f - func_0209a8d4(value)) > 0.0f ? 0.5f + 4096.0f * (0.0f - func_0209a8d4(value))
                                                                          : 4096.0f * (0.0f - func_0209a8d4(value)) - 0.5f),
                              (s32) (((f32) (u32) frames) > 0.0f ? 0.5f + 4096.0f * ((f32) (u32) frames)
                                                                 : 4096.0f * ((f32) (u32) frames) - 0.5f)));
        }
        current = func_0209a8d4(value);
        step    = func_0209a8d4(&self->blends[index].step);
        func_0209bb68(data_020f9288, (f64) current, (f64) step);
        self->blends[index].active = 1;
        self->blends[index].mode   = mode;
    }
    if (index == 0) {
        s32 right = 16.0f - func_0209a8d4(&self->blends[index].value);

        func_020bfcd8(0x04000050, plane1, plane2, (s32) func_0209a8d4(&self->blends[index].value), right);
    } else if (index == 1) {
        s32 right = 16.0f - func_0209a8d4(&self->blends[index].value);

        func_020bfcd8(0x04001050, plane1, plane2, (s32) func_0209a8d4(&self->blends[index].value), right);
    }
}
