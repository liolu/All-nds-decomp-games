#include "m2c.h"

typedef struct Camera {
    s32 unk_0;
    s16 state;
    u8 pad_6[2];
    f32 time;
    u8 fade;
    s16 fadeTime;
    s32 file;
    s32 target;
    u8 path[4];
} Camera;

typedef struct Screen {
    u8 pad_0[0x36];
    u8 skipping;
} Screen;

void func_0205e244(Camera *self, f32 time);
void func_0208e138();
s32 func_0208e1cc();
s32 func_020096d0();
void func_02098ec8(Screen *self, s32 arg1);
s32 func_02098d00(Screen *self);
void func_020830a8(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
void func_020831b4(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
extern u8 data_02100d20[];
extern Screen data_02107b98;
extern s32 data_02100ba4;
extern u8 data_0210f110[];

s32 func_0205e054(Camera *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_0208e138(self->path, self->file);
            self->time  = 0.0f;
            self->state = 3;
            func_0205e244(self, self->time);
            self->fadeTime = func_0208e1cc(self->path) / 3 * 2;
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            func_0205e244(self, self->time);
            if (self->time < (f32) func_0208e1cc(self->path) - 0.75f && func_020096d0(data_02100d20) != 0) {
                self->time             = (f32) func_0208e1cc(self->path) - 0.75f;
                data_02107b98.skipping = 0;
                func_02098ec8(&data_02107b98, 0);
                data_02100ba4 = 0;
            } else {
                self->time += 0.75f;
            }
            if (self->time >= (f32) func_0208e1cc(self->path)) {
                self->state = 6;
                break;
            }
            if (self->fade != 0 && self->time >= (f32) self->fadeTime) {
                self->fade = 0;
                if (func_02098d00(&data_02107b98) != 0) {
                    func_020831b4(data_0210f110, -16.0f, 10, 0, 1);
                } else {
                    func_020830a8(data_0210f110, -16.0f, 10, 0, 1);
                }
            }
            break;
        case 6:
            self->state = 0;
            break;
    }
    return self->state;
}
