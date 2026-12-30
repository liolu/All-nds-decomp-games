#include "m2c.h"

typedef struct {
    s32 id;
    s16 kind;
    s16 unk_06;
    s16 nextKind;
    f32 time;
    s32 shownFile;
    s32 file;
    s32 state;
    s32 unk_1C;
    f32 alpha;
    s16 scale;
    s16 paused;
    u8 pad_28[0x20];
    void *archives[2];
    u8 pad_50[0x2C];
    void *unk_7C;
    s32 clip[2];
    f32 flash;
    u8 pad_8C[8];
    f32 speed;
    void *sound;
    u8 fading;
    u8 loaded;
    u8 pad_9E[0x2A];
    void *current;
    void *previous;
    void *next;
    s32 unk_D4;
    s32 unk_D8;
    s32 frame;
    s32 previousFrame;
    u8 dark;
    char text[0x40];
    u8 hasText;
    s16 line;
    u8 unk_128;
    s16 slide;
    s16 previousSlide;
} Obj;

s32 func_020078dc();
void func_0208505c();
void func_020856a8();
void func_02004fa8();
void func_020bd5b8();
void func_020bd5e4();
void func_020bfd98();
extern u8 data_020fde48[];
extern s32 data_020e2a2c[];
extern u8 data_020fe9bc[];

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02087d20(Obj *self, s32 alpha) {
    s32 mode = func_020078dc(data_020fde48);
    s32 level;
    s32 fade;

    if (mode < 0) {
        return;
    }
    if (mode > 1) {
        return;
    }
    if (self->shownFile < 0) {
        return;
    }
    if (self->state >= 7 && self->state < 11 && self->loaded == 0) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    if (self->fading != 0) {
        Mtx44 first;
        Mtx44 second;

        fade                         = (s32) (30.0f * self->time) + 1;
        level                        = self->dark != 0 ? 0x12 : 0x1F;
        *(volatile u32 *) 0x04000444 = 0;
        func_020bd5b8(&first);
        switch (self->previousSlide) {
            case 1:
                func_020bd5e4(&first, &first, -0x800, 0, 0);
                func_020bfd98(&first);
                break;
            case -1:
                func_020bd5e4(&first, &first, 0x800, 0, 0);
                func_020bfd98(&first);
                break;
        }
        if (self->previous != 0) {
            level = level | (level << 5) | (level << 10);
            func_0208505c(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id, -0x1000, -0x1000, 0x1000, 0x1000,
                          0x1060, 0x1E, 5, 0, (u16) level, self->previous, (u16) self->previousFrame);
            self->previousFrame++;
        } else {
            level = level | (level << 5) | (level << 10);
            func_020856a8(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id, -0x1000, -0x1000, 0x1000, 0x1000,
                          0x1060, 0x1E, 5, 0, (u16) level, 0);
        }
        *(volatile u32 *) 0x04000448 = 1;
        *(volatile u32 *) 0x04000444 = 0;
        func_020bd5b8(&second);
        switch (self->slide) {
            case 1:
                func_020bd5e4(&second, &second, -0x800, 0, 0);
                func_020bfd98(&second);
                break;
            case -1:
                func_020bd5e4(&second, &second, 0x800, 0, 0);
                func_020bfd98(&second);
                break;
        }
        if (self->current != 0) {
            func_0208505c(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) (self->id + 0x64), -0x1000, -0x1000, 0x1000,
                          0x1000, 0x1060, (s16) fade, 4, 0, level & 0xFFFF, self->current, (u16) self->frame);
            self->frame++;
        } else {
            func_020856a8(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) (self->id + 0x64), -0x1000, -0x1000, 0x1000,
                          0x1000, 0x1060, (s16) fade, 4, 0, 0x7FFF, 0);
        }
        *(volatile u32 *) 0x04000448 = 1;
    } else if (self->alpha > 0.0f) {
        u16 color;
        Mtx44 mtx;

        level = 31.0f * self->alpha;
        if (level >= 31) {
            level = 31;
        }
        if (self->dark != 0) {
            level = 0x12;
        }
        color                        = level | (level << 5) | (level << 10);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bd5b8(&mtx);
        switch (self->slide) {
            case 1:
                func_020bd5e4(&mtx, &mtx, -0x800, 0, 0);
                func_020bfd98(&mtx);
                break;
            case -1:
                func_020bd5e4(&mtx, &mtx, 0x800, 0, 0);
                func_020bfd98(&mtx);
                break;
        }
        if (self->current != 0) {
            func_0208505c(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id, -0x1000, -0x1000, 0x1000, 0x1000,
                          0x1060, (s16) alpha, alpha == 0x1F ? 4 : 5, 0, color, self->current, (u16) self->frame);
            self->frame++;
        } else {
            func_020856a8(data_020fe9bc, (s16) data_020e2a2c[self->kind], (s16) self->id, -0x1000, -0x1000, 0x1000, 0x1000,
                          0x1060, (s16) alpha, alpha == 0x1F ? 4 : 5, 0, color, 0);
        }
        *(volatile u32 *) 0x04000448 = 1;
    }
    *(volatile u32 *) 0x04000448 = 1;
    if (self->unk_D8 == 0) {
        return;
    }
    self->unk_D8 = 0;
    if (self->unk_D4 == 0) {
        return;
    }
    self->unk_D4 = 0;
    if (self->previous != 0) {
        func_02004fa8(self->previous);
        self->previous = 0;
    }
    self->previous      = self->current;
    self->current       = self->next;
    self->next          = 0;
    self->previousFrame = self->frame;
    self->frame         = 0;
}
