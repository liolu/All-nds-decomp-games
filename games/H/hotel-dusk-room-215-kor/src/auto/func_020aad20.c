#include "m2c.h"

typedef struct {
    s32 unk_00[0x63];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 unk_2A4;
    s16 alpha;
    s16 frame;
    s16 scroll;
    s16 x;
    s16 y;
    s16 time;
    f32 speedX;
    f32 speedY;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f20(void *, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208421c(void *, s32, s32, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
void func_020a77c4(void *);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020fc4a8[];
extern const char data_020fc4b8[];
extern const char data_020fc4c8[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];

s32 func_020aad20(Scene *self) {
    switch (self->state) {
        case 0:
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e356c, data_020e3554);
            func_02083cbc(data_020fe9bc, 6, 0, data_020fc4a8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 1, data_020fc4b8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 2, data_020fc4c8, 0, &self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
            func_0208421c(data_020fe9bc, 6, 2, -1, -1);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
            self->unk_2A4 = 31;
            self->alpha   = 15;
            self->frame   = 0;
            self->scroll  = 0;
            self->timer   = 0;
            self->speedX  = 0.19428572f;
            self->speedY  = -0.057142857f;
            self->x       = 0;
            self->y       = 200;
            self->time    = 0;
            self->state++;
            break;
        case 1:
            self->time++;
            self->x = self->speedX * self->time;
            self->y = 200 + (s32) (self->speedY * self->time);
            self->timer++;
            if (self->timer % 10 == 0) {
                self->alpha++;
            }
            if (self->timer % 10 == 0) {
                self->scroll++;
            }
            if (self->timer % 30 == 0) {
                self->frame++;
            }
            if (self->frame > 24) {
                self->frame = 0;
            }
            if (self->alpha >= 15) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 2:
            self->time++;
            self->x = self->speedX * self->time;
            self->y = 200 + (s32) (self->speedY * self->time);
            self->timer++;
            if (self->timer % 10 == 0) {
                self->scroll++;
            }
            if (self->timer % 30 == 0) {
                self->frame++;
            }
            if (self->frame > 24) {
                self->frame = 0;
            }
            if (self->timer >= 360) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            self->time++;
            self->x = self->speedX * self->time;
            self->y = 200 + (s32) (self->speedY * self->time);
            self->timer++;
            if (self->timer % 10 == 0) {
                self->alpha--;
            }
            if (self->timer % 10 == 0) {
                self->scroll++;
            }
            if (self->timer % 30 == 0) {
                self->frame++;
            }
            if (self->frame > 24) {
                self->frame = 0;
            }
            if (self->alpha <= 0) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 4:
            self->time   = 0;
            self->x      = 0;
            self->y      = 200;
            self->timer  = 0;
            self->frame  = 0;
            self->scroll = 0;
            self->state  = 1;
            break;
        default:
            return 0;
    }
    return 1;
}
