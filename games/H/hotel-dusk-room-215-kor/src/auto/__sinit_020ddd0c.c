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
    u8 pad_000[0x10];
    Rect rect_024;
    Rect rect_034;
    Rect rect_044;
    Rect rect_054;
    Rect rect_064;
    Rect rect_074;
    Rect rect_084;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Statics data_020f88a4;
extern Rect data_020f88b4;
extern Node data_021f520c;
extern Rect data_020f88c4;
extern Node data_021f51d0;
extern Rect data_020f88d4;
extern Node data_021f5200;
extern Rect data_020f88e4;
extern Node data_021f5218;
extern Rect data_020f88f4;
extern Node data_021f51dc;
extern Rect data_020f8904;
extern Node data_021f51e8;
extern Rect data_020f8914;
extern Node data_021f51f4;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020ddd0c(void) {
    Rect_Init(&data_020f88a4.rect_024, 0xE4, 3, 0xFC, 0x1b);
    __register_global_object(&data_020f88b4, func_0200e9d0, &data_021f520c);
    Rect_Init(&data_020f88a4.rect_034, 0xE4, 0x1f, 0xFC, 0x37);
    __register_global_object(&data_020f88c4, func_0200e9d0, &data_021f51d0);
    Rect_Init(&data_020f88a4.rect_044, 0xE4, 0x3b, 0xFC, 0x53);
    __register_global_object(&data_020f88d4, func_0200e9d0, &data_021f5200);
    Rect_Init(&data_020f88a4.rect_054, 0xE5, 0x57, 0x101, 0x6B);
    __register_global_object(&data_020f88e4, func_0200e9d0, &data_021f5218);
    Rect_Init(&data_020f88a4.rect_064, 0xE5, 0x88, 0x101, 0x9C);
    __register_global_object(&data_020f88f4, func_0200e9d0, &data_021f51dc);
    Rect_Init(&data_020f88a4.rect_074, 0xE0, 0x58, 0xF8, 0x98);
    __register_global_object(&data_020f8904, func_0200e9d0, &data_021f51e8);
    Rect_Init(&data_020f88a4.rect_084, 4, 0, 0xE0, 0xBC);
    __register_global_object(&data_020f8914, func_0200e9d0, &data_021f51f4);
}
