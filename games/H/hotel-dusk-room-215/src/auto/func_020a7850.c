#include "m2c.h"

typedef struct {
    s32 unk_00[0x57];
} Camera;

typedef struct {
    s32 unk_00[0xC];
} Command;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 alphaA;
    s16 alphaB;
    s16 alphaC;
    s16 alphaD;
    s16 unk_E;
    f32 scrollA;
    f32 scrollB;
    f32 scrollC;
    Camera camera;
    Command command;
    Archive archive;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
s32 func_01ff98f8(Archive *);
void func_02005f48(void *, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s32, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
s32 func_020a6398(Command *, s16, s16, s16);
s32 func_020a63e0(Command *);
void func_020a64d0(Scene *);
extern const char data_020e250c[];
extern const char data_020e2524[];
extern const char data_020fc0c4[];
extern const char data_020fc0d4[];
extern const char data_020fc0e4[];
extern const char data_020fc0f4[];
extern const char data_020fc104[];
extern const char data_020fc114[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];

s32 func_020a7850(Scene *self) {
    switch (self->state) {
        case 0:
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_02005f48(data_020fd994, 0);
            func_01ff9880(&self->archive, data_020e2524, data_020e250c);
            func_02082f9c(data_020fe578, 6, 0, data_020fc0c4, 0, &self->archive);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_02082f9c(data_020fe578, 7, 1, data_020fc0d4, 0, &self->archive);
            func_020834fc(data_020fe578, 7, 1, -1, -1);
            func_02082f9c(data_020fe578, 6, 4, data_020fc0e4, 0, &self->archive);
            func_020834fc(data_020fe578, 6, 4, -1, -1);
            func_02082f9c(data_020fe578, 7, 2, data_020fc0f4, 0, &self->archive);
            func_02082f9c(data_020fe578, 7, 3, data_020fc104, 0, &self->archive);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            self->scrollA = -0.5f;
            self->scrollC = 0.0f;
            self->alphaA  = 31;
            self->alphaB  = 0;
            self->alphaC  = 31;
            self->alphaD  = 0;
            self->state++;
            break;
        case 1:
            self->scrollA += 0.005f;
            self->scrollC -= 0.003f;
            if (self->scrollA >= 0.0f) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->scrollA += 0.01f;
            self->scrollC -= 0.006f;
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->alphaA  = 0;
                self->alphaC  = 0;
                self->scrollA = 0.0f;
                self->scrollC = 0.0f;
                func_02083c54(data_020fe578, 6, 0, 1, 1);
                func_02083420(data_020fe578, 6, 0);
                func_02083c54(data_020fe578, 7, 1, 1, 1);
                func_02083420(data_020fe578, 7, 1);
                func_02083c54(data_020fe578, 6, 4, 1, 1);
                func_02083420(data_020fe578, 6, 4);
                func_02005f48(data_020fd994, 1);
                self->alphaB = 31;
                self->alphaD = 31;
                func_020834fc(data_020fe578, 7, 2, -1, -1);
                func_020834fc(data_020fe578, 7, 3, -1, -1);
                func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state++;
            }
            break;
        case 4:
            self->scrollB -= 0.005f;
            if (self->scrollB > 0.0f) {
                break;
            }
            func_02083c54(data_020fe578, 8, 0, 1, 1);
            func_02083420(data_020fe578, 8, 0);
            func_02083c54(data_020fe578, 8, 1, 1, 1);
            func_02083420(data_020fe578, 8, 1);
            func_02082f9c(data_020fe578, 8, 0, data_020fc114, 0, &self->archive);
            func_020a6398(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            self->state++;
            break;
        case 6:
            self->scrollA = -0.5f;
            self->state++;
            break;
        case 7:
            self->scrollA += 0.005f;
            self->scrollB -= 0.01f;
            self->alphaA++;
            self->alphaB--;
            self->alphaD--;
            if (self->alphaA >= 31) {
                self->unk_E = 0;
                self->state++;
            }
            break;
        case 8:
            self->scrollA += 0.005f;
            if (self->scrollA < 0.0f) {
                break;
            }
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        case 9:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_02083c54(data_020fe578, 8, 0, 1, 1);
                func_02083420(data_020fe578, 8, 0);
                func_02083c54(data_020fe578, 7, 2, 1, 1);
                func_02083420(data_020fe578, 7, 2);
                func_02083c54(data_020fe578, 7, 3, 1, 1);
                func_02083420(data_020fe578, 7, 3);
                func_01ff98f8(&self->archive);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
