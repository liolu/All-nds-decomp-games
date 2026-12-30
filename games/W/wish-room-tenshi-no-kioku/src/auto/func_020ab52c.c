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
    s16 unk_2A4;
    s16 unk_2A6;
    s16 unk_2A8;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f30(void *, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
s32 func_020830e0(void *, u8);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208394c(void *, s32, s32, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
void func_020a64d8(void *);
extern const char data_020e2718[];
extern const char data_020e2730[];
extern const char data_020fcae0[];
extern const char data_020fcaf0[];
extern const char data_020fcafc[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];

s32 func_020ab52c(Scene *self) {
    switch (self->state) {
        case 0:
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            func_020a64d8(self);
            func_02005f30(data_020fde94, 0);
            func_01ff9880(&self->archive, data_020e2730, data_020e2718);
            func_020833ec(data_020fea78, 6, 0, data_020fcae0, 0, &self->archive);
            func_020833ec(data_020fea78, 7, 1, data_020fcaf0, 0, &self->archive);
            func_020833ec(data_020fea78, 7, 2, data_020fcafc, 0, &self->archive);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_0208394c(data_020fea78, 7, 1, -1, -1);
            func_0208394c(data_020fea78, 7, 2, -1, -1);
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
            self->unk_2A4 = 0x1F;
            self->unk_2A8 = 0;
            self->unk_2A6 = 0;
            self->timer   = 0;
            self->state++;
            break;
        case 1:
            self->timer++;
            if ((self->timer & 7) == 0) {
                self->unk_2A8++;
            }
            if (self->unk_2A8 >= 32) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer % 10 == 0) {
                self->unk_2A8++;
            }
            if (self->timer % 30 == 0) {
                self->unk_2A6++;
            }
            if (func_020830e0(data_0210bc88, 0) == -16 && func_020819a0(data_0210bc88, 0) != 0) {
                self->state++;
                self->timer = 0;
                return 0;
            }
            break;
    }
    return 1;
}
