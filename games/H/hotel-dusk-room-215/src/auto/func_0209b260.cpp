#include "m2c.h"

namespace Names {
    extern "C" s32 data_020fa690[4];
}
extern "C" {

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

typedef struct {
    s32 names[4];
    s32 path;
    s32 unk_14[4];
    s32 heap;
} Config;

extern Config data_020fa690;

void func_01ff9878(...);
void func_01ff987c(...);
void func_01ff9880(...);
void func_01ff98f8(...);
s32 func_01ff9930(...);
s32 func_01ff99ac(...);
s32 func_01ff99f0(...);
void *func_02008634(...);
void func_0207ece0(...);
extern s32 data_020fa6c8[][4];
extern u8 data_020fd818[];

void func_0209b260(Gauge *self, s32 kind, u8 layer, s32 mode) {
    File file;
    s32 path;
    s32 heap;

    if (self->ready) {
        return;
    }
    self->kind  = kind;
    path        = data_020fa690.path;
    heap        = data_020fa690.heap;
    self->layer = layer;
    func_01ff9878(&file);
    func_01ff9880(&file, path, heap);
    for (s32 i = 0; i < 4; i++) {
        s32 entry       = func_01ff9930(&file, Names::data_020fa690[i]);
        s32 size        = func_01ff99ac(&file, entry);
        self->images[i] = func_02008634(data_020fd818, heap, 1, size, func_01ff99f0(&file, entry), 0);
        func_0207ece0(&self->sprites[i], self->layer, self->images[i], data_020fa6c8[self->kind][i], 0);
    }
    func_01ff98f8(&file);
    self->ratio   = 0;
    self->unk_0C  = 0;
    self->ready   = 1;
    self->visible = 1;
    self->mode    = mode;
    func_01ff987c(&file);
}
}
