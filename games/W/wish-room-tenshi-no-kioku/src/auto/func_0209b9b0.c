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
    u8 unk_0C;
    u8 ready;
    u8 unk_0E;
    u8 visible;
    Sprite sprites[4];
    void *images[4];
    s16 state;
    s16 index;
    s32 request;
    File file;
    u8 layer;
} Gauge;

void func_0207f2bc();
void func_0207f3e4();
s32 func_02097358();
extern u8 data_02104738[];

static inline s32 GetStep(Gauge *self) {
    s32 range = 0x40;
    return (s32) (0.5f + (f32) range * self->ratio);
}

static inline s32 GetHeight(Gauge *self) {
    s32 base  = 0x18;
    s32 range = 0x50;
    return (s32) ((f32) base + (0.5f + (f32) range * self->ratio) - 16.0f);
}

void func_0209b9b0(Gauge *self) {
    if (self->ready == 0 || self->visible == 0) {
        return;
    }
    func_0207f3e4(&self->sprites[3], 0);
    if (self->kind == 0) {
        s32 x = GetStep(self);
        if (self->mode != 0) {
            func_0207f2bc(&self->sprites[3], self->layer, 0x80000000, x + 0x40, 0xE0, 0, 0, 0);
        } else {
            func_0207f2bc(&self->sprites[3], self->layer, 0x80000000, x + 0x60, 0xE0, 0, 0, 0);
        }
    } else if (self->kind == 1) {
        s32 x;
        if (func_02097358(data_02104738) != 0) {
            x = 4;
        } else {
            x = 0x9F;
        }
        func_0207f2bc(&self->sprites[3], self->layer, 0x80000000, x, GetHeight(self) + 0x28, 0, 0, 1);
    }
}
