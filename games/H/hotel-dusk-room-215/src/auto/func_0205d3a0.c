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

void func_0205d590(Camera *self, f32 time);
void func_0208c924();
s32 func_0208c9b8();
s32 func_0200963c();
void func_02097518(Screen *self, s32 arg1);
s32 func_02097350(Screen *self);
void func_02081894(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
void func_020819a0(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
extern u8 data_020fd840[];
extern Screen data_021046b8;
extern s32 data_020fd6c4;
extern u8 data_0210bc08[];

s32 func_0205d3a0(Camera *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_0208c924(self->path, self->file);
            self->time  = 0.0f;
            self->state = 3;
            func_0205d590(self, self->time);
            self->fadeTime = func_0208c9b8(self->path) / 3 * 2;
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            func_0205d590(self, self->time);
            if (self->time < (f32) func_0208c9b8(self->path) - 0.75f && func_0200963c(data_020fd840) != 0) {
                self->time             = (f32) func_0208c9b8(self->path) - 0.75f;
                data_021046b8.skipping = 0;
                func_02097518(&data_021046b8, 0);
                data_020fd6c4 = 0;
            } else {
                self->time += 0.75f;
            }
            if (self->time >= (f32) func_0208c9b8(self->path)) {
                self->state = 6;
                break;
            }
            if (self->fade != 0 && self->time >= (f32) self->fadeTime) {
                self->fade = 0;
                if (func_02097350(&data_021046b8) != 0) {
                    func_020819a0(data_0210bc08, -16.0f, 10, 0, 1);
                } else {
                    func_02081894(data_0210bc08, -16.0f, 10, 0, 1);
                }
            }
            break;
        case 6:
            self->state = 0;
            break;
    }
    return self->state;
}
