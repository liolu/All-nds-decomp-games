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

void func_0205da10(Camera *self, f32 time);
void func_0208c9f0();
s32 func_0208ca84();
s32 func_02009624();
void func_02097520(Screen *self, s32 arg1);
s32 func_02097358(Screen *self);
void func_02081ce4(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
void func_02081df0(void *self, f32 speed, s32 arg2, s32 arg3, s32 arg4);
extern u8 data_020fdd40[];
extern Screen data_02104738;
extern s32 data_020fdbc4;
extern u8 data_0210bc88[];

s32 func_0205d820(Camera *self) {
    switch (self->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_0208c9f0(self->path, self->file);
            self->time  = 0.0f;
            self->state = 3;
            func_0205da10(self, self->time);
            self->fadeTime = func_0208ca84(self->path) / 3 * 2;
            break;
        case 4:
            self->state = 5;
            break;
        case 5:
            func_0205da10(self, self->time);
            if (self->time < (f32) func_0208ca84(self->path) - 0.75f && func_02009624(data_020fdd40) != 0) {
                self->time             = (f32) func_0208ca84(self->path) - 0.75f;
                data_02104738.skipping = 0;
                func_02097520(&data_02104738, 0);
                data_020fdbc4 = 0;
            } else {
                self->time += 0.75f;
            }
            if (self->time >= (f32) func_0208ca84(self->path)) {
                self->state = 6;
                break;
            }
            if (self->fade != 0 && self->time >= (f32) self->fadeTime) {
                self->fade = 0;
                if (func_02097358(&data_02104738) != 0) {
                    func_02081df0(data_0210bc88, -16.0f, 10, 0, 1);
                } else {
                    func_02081ce4(data_0210bc88, -16.0f, 10, 0, 1);
                }
            }
            break;
        case 6:
            self->state = 0;
            break;
    }
    return self->state;
}
