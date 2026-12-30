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
    Rect rect_018;
    Rect rect_028;
    Rect rect_038;
    Rect rect_048;
    Rect rect_058;
} Statics;

/* The whole block, reached through its start, which is also its first rectangle. */
namespace block {
    extern "C" Statics data_020f51ac;
}

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Rect data_020f51cc;
extern Node data_021f4e90;
extern Rect data_020f51dc;
extern Node data_021f4e9c;
extern Rect data_020f51ec;
extern Node data_021f4ea8;
extern Node data_021f4eb4;
extern Rect data_020f51bc;
extern Node data_021f4e84;
extern Rect data_020f51ac;
}

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd560(void) {
    Rect_Init(&block::data_020f51ac.rect_038, 0, 0, 0x20, 0xC0);
    __register_global_object(&data_020f51cc, func_0200e9d0, &data_021f4e90);
    Rect_Init(&block::data_020f51ac.rect_048, 0xE0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f51dc, func_0200e9d0, &data_021f4e9c);
    Rect_Init(&block::data_020f51ac.rect_058, 0, 0, 0x10, 0xC0);
    __register_global_object(&data_020f51ec, func_0200e9d0, &data_021f4ea8);
    Rect_Init(&block::data_020f51ac.rect_018, 0xF0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f51ac, func_0200e9d0, &data_021f4eb4);
    Rect_Init(&block::data_020f51ac.rect_028, 0xE0, 0xA0, 0x100, 0xC0);
    __register_global_object(&data_020f51bc, func_0200e9d0, &data_021f4e84);
}
}
