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
    s16 unk_2AC;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f30(void *, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208394c(void *, s32, s32, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
void func_020a64d8(void *);
extern const char data_020e2718[];
extern const char data_020e2730[];
extern const char data_020fcb34[];
extern const char data_020fcb40[];
extern const char data_020fcb4c[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_020fc8a8[];
extern u8 data_0210bc88[];

s32 func_020ad14c(Scene *self) {
    switch (self->state) {
        case 0:
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            func_020a64d8(self);
            func_02005f30(data_020fde94, 0);
            func_01ff9880(&self->archive, data_020e2730, data_020e2718);
            func_020833ec(data_020fea78, 6, 0, data_020fcb34, 0, &self->archive);
            func_020833ec(data_020fea78, 6, 1, data_020fcb40, 0, &self->archive);
            func_020833ec(data_020fea78, 7, 2, data_020fcb4c, 0, &self->archive);
            func_020833ec(data_020fea78, 7, 3, (const char *) data_020fc8a8, 0, &self->archive);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_0208394c(data_020fea78, 6, 1, -1, -1);
            func_0208394c(data_020fea78, 7, 2, -1, -1);
            func_0208394c(data_020fea78, 7, 3, -1, -1);
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
            self->timer = 100;
            self->state++;
            break;
        case 1:
            self->unk_2A8 -= 2;
            self->unk_2A4 += 2;
            self->unk_2AC--;
            self->timer--;
            if (self->timer <= 0) {
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->unk_2A8 -= 2;
            self->unk_2A4 += 4;
            self->unk_2AC--;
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
