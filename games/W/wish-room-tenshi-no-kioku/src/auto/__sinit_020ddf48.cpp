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
    u8 pad_000[0x6C];
    Rect rect_06C;
    Rect rect_07C;
    Rect rect_08C;
    Rect rect_09C;
    Rect rect_0AC;
    Rect rect_0BC;
    Rect rect_0CC;
    Rect rect_0DC;
    Rect rect_0EC;
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e6d0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_021f4ef8;
}
extern Node data_021f4ef8;
extern Rect data_021f4f94;
extern Node data_021f4f1c;
extern Rect data_021f4fa4;
extern Node data_021f4f34;
extern Rect data_021f4f64;
extern Node data_021f4f10;
extern Rect data_021f4fb4;
extern Node data_021f4f40;
extern Rect data_021f4fd4;
extern Node data_021f4f4c;
extern Rect data_021f4fe4;
extern Node data_021f4f58;
extern Rect data_021f4f74;
extern Rect data_021f4f84;
extern Node data_021f4f04;
extern Rect data_021f4fc4;
extern Node data_021f4f28;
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

__declspec(INIT) void __sinit_020ddf48(void) {
    Rect_Init(&bss::data_021f4ef8.rect_09C, 0xDC, 0x28, 0xF4, 0x58);
    __register_global_object(&data_021f4f94, func_0200e6d0, &data_021f4f1c);
    Rect_Init(&bss::data_021f4ef8.rect_0AC, 0xDC, 0x68, 0xF4, 0x98);
    __register_global_object(&data_021f4fa4, func_0200e6d0, &data_021f4f34);
    Rect_Init(&bss::data_021f4ef8.rect_06C, 0x1E, 0x46, 0x36, 0x7E);
    __register_global_object(&data_021f4f64, func_0200e6d0, &data_021f4f10);
    Rect_Init(&bss::data_021f4ef8.rect_0BC, 0x30, 0x18, 0x48, 0xA8);
    __register_global_object(&data_021f4fb4, func_0200e6d0, &data_021f4f40);
    Rect_Init(&bss::data_021f4ef8.rect_0DC, 0x50, 0x18, 0x68, 0xA8);
    __register_global_object(&data_021f4fd4, func_0200e6d0, &data_021f4f4c);
    Rect_Init(&bss::data_021f4ef8.rect_0EC, 0x70, 0x18, 0x88, 0xA8);
    __register_global_object(&data_021f4fe4, func_0200e6d0, &data_021f4f58);
    Rect_Init(&bss::data_021f4ef8.rect_07C, 0xA0, 0x10, 0xD0, 0xB0);
    __register_global_object(&data_021f4f74, func_0200e6d0, &data_021f4ef8);
    Rect_Init(&bss::data_021f4ef8.rect_08C, 0xB8, 0x18, 0xC8, 0x58);
    __register_global_object(&data_021f4f84, func_0200e6d0, &data_021f4f04);
    Rect_Init(&bss::data_021f4ef8.rect_0CC, 0xB8, 0x68, 0xC8, 0xA8);
    __register_global_object(&data_021f4fc4, func_0200e6d0, &data_021f4f28);
}
}
