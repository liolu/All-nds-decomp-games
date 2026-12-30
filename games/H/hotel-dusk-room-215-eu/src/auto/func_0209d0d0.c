#include "m2c.h"

typedef struct {
    u32 v[0x44];
} File;

typedef struct {
    u8 v[0x68];
} Sprite;

typedef struct {
    s32 kind;
    s32 mode;
    f32 ratio;
    u8 dirty;
    u8 ready;
    u8 drawn;
    u8 visible;
    Sprite sprites[4];
    void *images[4];
    s16 state;
    s16 index;
    s32 request;
    File file;
    u8 layer;
} Gauge;

typedef struct {
    s32 m[4];
} Mtx22;

void func_02080680();
void func_0209d4b0();
s32 func_02098d00();
void func_020bddc0();
void func_0200a94c();
extern u8 data_02102128[];
extern u8 data_02107b98[];

static inline s32 GetWidth(Gauge *self) {
    s32 base  = 0x18;
    s32 range = 0x40;
    return (s32) ((f32) base + (0.5f + (f32) range * self->ratio) - 16.0f);
}

static inline s32 GetHeight(Gauge *self) {
    s32 base  = 0x18;
    s32 range = 0x50;
    return (s32) ((f32) base + (0.5f + (f32) range * self->ratio) - 16.0f);
}

void func_0209d0d0(Gauge *self) {
    s32 i;

    if (self->visible == 0) {
        return;
    }
    func_0209d4b0(self);
    if (self->kind == 0) {
        if (self->mode != 0) {
            func_02080680(&self->sprites[1], self->layer, 0x80000000, 0x38, 0xE0, 1, 0, 0);
            func_02080680(&self->sprites[2], self->layer, 0x80000000, 0x88, 0xE0, 1, 0, 0);
        } else {
            func_02080680(&self->sprites[1], self->layer, 0x80000000, 0x58, 0xE0, 1, 0, 0);
            func_02080680(&self->sprites[2], self->layer, 0x80000000, 0xA8, 0xE0, 1, 0, 0);
        }
        for (i = 0; i < 2; i++) {
            if (self->mode != 0) {
                func_02080680(&self->sprites[0], self->layer, 0x80000000, (i + 3) * 32 - 8, 0xE0, 1, 0, 0);
            } else {
                func_02080680(&self->sprites[0], self->layer, 0x80000000, (i + 4) * 32 - 8, 0xE0, 1, 0, 0);
            }
        }
        if (self->mode != 0) {
            func_02080680(&self->sprites[3], self->layer, 0x80000000, GetWidth(self) + 0x38, 0xE0, 0, 0, 0);
        } else {
            func_02080680(&self->sprites[3], self->layer, 0x80000000, GetWidth(self) + 0x58, 0xE0, 0, 0, 0);
        }
        self->dirty = 0;
    } else if (self->kind == 1) {
        Mtx22 mtx;
        s32 x;
        func_020bddc0(&mtx);
        func_0200a94c(data_02102128, self->layer, 1, &mtx);
        if (func_02098d00(data_02107b98) != 0) {
            x = 4;
        } else {
            x = 0x9F;
        }
        func_02080680(&self->sprites[1], self->layer, 0x80000000, x, 0x88, 1, 0, 1);
        func_02080680(&self->sprites[2], self->layer, 0x80000000, x, 0x28, 1, 0, 1);
        for (i = 0; i < 2; i++) {
            func_02080680(&self->sprites[0], self->layer, 0x80000000, x, (i + 1) * 32 + 0x28, 1, 0, 1);
        }
        func_02080680(&self->sprites[3], self->layer, 0x80000000, x, GetHeight(self) + 0x28, 0, 0, 1);
        self->dirty = 0;
    }
    self->drawn = 1;
}
