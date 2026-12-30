#include "m2c.h"

typedef struct {
    s32 unk_00[0x57];
} Camera;

typedef struct {
    u8 pad_00[0x30];
} Command;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 step;
    s16 timer;
    Camera camera;
    Command command;
    Archive archive;
    s32 scrollA;
    s32 scrollB;
    s16 alpha[6];
    s16 index;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f30(void *, s32);
void func_020079dc(void *);
void func_020079fc(void *, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s32, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
s32 func_020a63a0(Command *, s16, s16, s16);
s32 func_020a63e8(Command *);
void func_020a64d8(void *);
void func_020c19e4(char *, u32, const char *, ...);
extern const char data_020e2718[];
extern const char data_020e2730[];
extern const char data_020fc9f0[];
extern const char data_020fca00[];
extern const char data_020fca10[];
extern const char data_020fcb24[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];

s32 func_020ac6cc(Scene *self) {
    char name[32];

    switch (self->state) {
        case 0:
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            func_020a64d8(self);
            func_02005f30(data_020fde94, 0);
            func_01ff9880(&self->archive, data_020e2730, data_020e2718);
            func_020833ec(data_020fea78, 6, 0, data_020fc9f0, 0, &self->archive);
            func_020833ec(data_020fea78, 6, 1, data_020fca00, 0, &self->archive);
            func_020833ec(data_020fea78, 6, 2, data_020fca10, 0, &self->archive);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_0208394c(data_020fea78, 6, 1, -1, -1);
            func_0208394c(data_020fea78, 6, 2, -1, -1);
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
            self->timer = 100;
            self->state++;
            break;
        case 1:
            self->scrollB++;
            self->scrollA -= 4;
            self->timer--;
            if (self->timer <= 0) {
                self->state++;
            }
            break;
        case 2:
            self->scrollB++;
            self->scrollA -= 4;
            switch (self->step) {
                case 0:
                    func_020c19e4(name, sizeof(name), data_020fcb24, self->index + 1);
                    func_020833ec(data_020fea78, 7, self->index, name, 0, &self->archive);
                    func_020a63a0(&self->command, 7, self->index, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_020a63e8(&self->command) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->alpha[self->index] += 2;
                    if (self->alpha[self->index] >= 0x1F) {
                        self->alpha[self->index] = 0x1F;
                        if (self->index > 0) {
                            func_020840a4(data_020fea78, 7, self->index - 1, 1, 1);
                            func_02083870(data_020fea78, 7, self->index - 1);
                        }
                        self->index++;
                        if (self->index < 6) {
                            self->step = 0;
                        } else {
                            self->step++;
                        }
                    }
                    break;
                case 3:
                    self->timer++;
                    if (self->timer >= 100) {
                        self->timer = 0;
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            func_020079fc(data_020fdf08, 0x10);
            func_020079dc(data_020fdf08);
            return 0;
    }
    return 1;
}
