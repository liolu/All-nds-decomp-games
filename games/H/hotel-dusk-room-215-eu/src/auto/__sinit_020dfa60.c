#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s32 link[3];
} Node;

typedef struct {
    u8 pad_000[0x24];
    Rect rect_024;
    Rect rect_034;
    Rect rect_044;
    Rect rect_054;
    Rect rect_064;
    Rect rect_074;
    Rect rect_084;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200eab0(Rect *self);
extern Statics data_020fb22c;
extern Rect data_020fb250;
extern Node data_021f82ac;
extern Rect data_020fb260;
extern Node data_021f8270;
extern Rect data_020fb270;
extern Node data_021f82a0;
extern Rect data_020fb280;
extern Node data_021f82b8;
extern Rect data_020fb290;
extern Node data_021f827c;
extern Rect data_020fb2a0;
extern Node data_021f8288;
extern Rect data_020fb2b0;
extern Node data_021f8294;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dfa60(void) {
    Rect_Init(&data_020fb22c.rect_024, 0xE4, 3, 0xFC, 0x1b);
    __register_global_object(&data_020fb250, func_0200eab0, &data_021f82ac);
    Rect_Init(&data_020fb22c.rect_034, 0xE4, 0x1f, 0xFC, 0x37);
    __register_global_object(&data_020fb260, func_0200eab0, &data_021f8270);
    Rect_Init(&data_020fb22c.rect_044, 0xE4, 0x3b, 0xFC, 0x53);
    __register_global_object(&data_020fb270, func_0200eab0, &data_021f82a0);
    Rect_Init(&data_020fb22c.rect_054, 0xE5, 0x57, 0x101, 0x6B);
    __register_global_object(&data_020fb280, func_0200eab0, &data_021f82b8);
    Rect_Init(&data_020fb22c.rect_064, 0xE5, 0x88, 0x101, 0x9C);
    __register_global_object(&data_020fb290, func_0200eab0, &data_021f827c);
    Rect_Init(&data_020fb22c.rect_074, 0xE0, 0x58, 0xF8, 0x98);
    __register_global_object(&data_020fb2a0, func_0200eab0, &data_021f8288);
    Rect_Init(&data_020fb22c.rect_084, 4, 0, 0xE0, 0xBC);
    __register_global_object(&data_020fb2b0, func_0200eab0, &data_021f8294);
}
