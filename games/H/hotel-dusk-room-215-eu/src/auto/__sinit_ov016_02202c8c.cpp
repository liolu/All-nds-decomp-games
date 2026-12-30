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
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov016_02202c5c(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov016_02202f20;
}
extern Node data_ov016_02202f20;
extern Rect data_ov016_02202f44;
extern Node data_ov016_02202f38;
extern Rect data_ov016_02202f54;
extern Rect data_ov016_02202f64;
extern Node data_ov016_02202f2c;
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

__declspec(INIT) void __sinit_ov016_02202c8c(void) {
    Rect_Init(&bss::data_ov016_02202f20.rect_024, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov016_02202f44, func_ov016_02202c5c, &data_ov016_02202f38);
    Rect_Init(&bss::data_ov016_02202f20.rect_034, 4, 4, 0x24, 0x20);
    __register_global_object(&data_ov016_02202f54, func_ov016_02202c5c, &data_ov016_02202f20);
    Rect_Init(&bss::data_ov016_02202f20.rect_044, 4, 0x9C, 0x24, 0xBC);
    __register_global_object(&data_ov016_02202f64, func_ov016_02202c5c, &data_ov016_02202f2c);
}
}
