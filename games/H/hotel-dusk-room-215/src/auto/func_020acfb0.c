#include "m2c.h"

typedef struct {
    u8 pad_00[0x18C];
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
    s32 unk_2A4;
    s32 unk_2A8;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f48(void *, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
s32 func_020834fc(void *, s32, s32, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
void func_020a64d0(void *);
extern const char data_020e253c[];
extern const char data_020e2554[];
extern const char data_020fc318[];
extern const char data_020fc324[];
extern const char data_020fc330[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];

s32 func_020acfb0(Scene *self) {
    switch (self->state) {
        case 0:
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_02005f48(data_020fd994, 0);
            func_01ff9880(&self->archive, data_020e2554, data_020e253c);
            func_02082f9c(data_020fe578, 6, 0, data_020fc318, 0, &self->archive);
            func_02082f9c(data_020fe578, 6, 1, data_020fc324, 0, &self->archive);
            func_02082f9c(data_020fe578, 7, 2, data_020fc330, 0, &self->archive);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_020834fc(data_020fe578, 6, 1, -1, -1);
            func_020834fc(data_020fe578, 7, 2, -1, -1);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            self->timer = 100;
            self->state++;
            break;
        case 1:
            self->unk_2A8 -= 2;
            self->unk_2A4 += 2;
            self->timer--;
            if (self->timer <= 0) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->unk_2A8 -= 2;
            self->unk_2A4 += 4;
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            return 0;
    }
    return 1;
}
