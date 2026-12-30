#include "m2c.h"

typedef struct {
    u8 pad_00[0x15C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    u8 pad_00[0xA];
    s16 lineTime;
    const char *name;
    u8 pad_10[0x10];
} Text;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 duration;
    s16 upperCount;
    s16 lowerCount;
    u8 pad_27A[0x22];
    Text *upper;
    Text *lower;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f30(void *, s32);
void func_02009f14(void *, s32);
void func_0200a048(void *, s32, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s16, const char *, const char *, Archive *);
s32 func_0208394c(void *, s32, s16, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
void func_020a64d8(void *);
void func_020d0504(char *, const char *, ...);
extern const char data_020e2718[];
extern const char data_020e2730[];
extern const char data_020fcb5c[];
extern u8 data_020fde94[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];

s32 func_020ad900(Scene *self) {
    switch (self->state) {
        case 0: {
            char name[16];
            const char *format;
            s32 i;
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            func_020a64d8(self);
            func_02005f30(data_020fde94, 0);
            func_01ff9880(&self->archive, data_020e2730, data_020e2718);
            format = data_020fcb5c;
            for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                func_020d0504(name, format, self->upper[i].name);
                func_020833ec(data_020fea78, 6, i, name, 0, &self->archive);
                func_0208394c(data_020fea78, 6, i, -1, -1);
            }
            for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                func_020d0504(name, format, self->lower[i].name, i + 1);
                func_020833ec(data_020fea78, 7, i, name, 0, &self->archive);
                func_0208394c(data_020fea78, 7, i, -1, -1);
            }
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
            func_0200a048(data_020fe160, 0, 0x48);
            self->timer = 1;
            self->state++;
            break;
        }
        case 1:
            if (self->timer < self->duration) {
                s32 hit = 0;
                s32 i;
                for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                    if (self->timer % self->upper[i].lineTime == 0) {
                        hit = 1;
                        break;
                    }
                }
                if (hit == 0) {
                    for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                        if (self->timer % self->lower[i].lineTime == 0) {
                            hit = 1;
                            break;
                        }
                    }
                }
                if (hit != 0) {
                    func_02009f14(data_020fe160, 1);
                }
            }
            self->timer++;
            if (self->timer >= self->duration + 50) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            if (func_020819a0(data_0210bc88, 0) == 0) {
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
