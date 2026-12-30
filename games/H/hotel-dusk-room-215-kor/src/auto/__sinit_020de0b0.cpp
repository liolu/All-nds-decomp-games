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
    u8 pad_000[0x6c];
    Rect rect_06C_;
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
void func_0200e9d0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_021f5304;
}
extern Node data_021f5304;
extern Rect data_021f53b0;
extern Node data_021f531c;
extern Rect data_021f53c0;
extern Node data_021f5328;
extern Rect data_021f5380;
extern Node data_021f5310;
extern Rect data_021f53d0;
extern Node data_021f5340;
extern Rect data_021f53f0;
extern Node data_021f534c;
extern Rect data_021f5370;
extern Node data_021f5358;
extern Node data_021f5364;
extern Rect data_021f5390;
extern Rect data_021f53a0;
extern Node data_021f5304;
extern Rect data_021f53e0;
extern Node data_021f5334;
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

__declspec(INIT) void __sinit_020de0b0(void) {
    Rect_Init(&bss::data_021f5304.rect_09C, 0xDC, 0x28, 0xF4, 0x58);
    __register_global_object(&data_021f53b0, func_0200e9d0, &data_021f531c);
    Rect_Init(&bss::data_021f5304.rect_0AC, 0xDC, 0x68, 0xF4, 0x98);
    __register_global_object(&data_021f53c0, func_0200e9d0, &data_021f5328);
    Rect_Init(&bss::data_021f5304.rect_06C, 0x1E, 0x46, 0x36, 0x7E);
    __register_global_object(&data_021f5380, func_0200e9d0, &data_021f5310);
    Rect_Init(&bss::data_021f5304.rect_0BC, 0x30, 0x18, 0x48, 0xA8);
    __register_global_object(&data_021f53d0, func_0200e9d0, &data_021f5340);
    Rect_Init(&bss::data_021f5304.rect_0DC, 0x50, 0x18, 0x68, 0xA8);
    __register_global_object(&data_021f53f0, func_0200e9d0, &data_021f534c);
    Rect_Init(&bss::data_021f5304.rect_06C_, 0x70, 0x18, 0x88, 0xA8);
    __register_global_object(&data_021f5370, func_0200e9d0, &data_021f5358);
    Rect_Init(&bss::data_021f5304.rect_07C, 0xA0, 0x10, 0xD0, 0xB0);
    __register_global_object(&data_021f5390, func_0200e9d0, &data_021f5364);
    Rect_Init(&bss::data_021f5304.rect_08C, 0xB8, 0x18, 0xC8, 0x58);
    __register_global_object(&data_021f53a0, func_0200e9d0, &data_021f5304);
    Rect_Init(&bss::data_021f5304.rect_0CC, 0xB8, 0x68, 0xC8, 0xA8);
    __register_global_object(&data_021f53e0, func_0200e9d0, &data_021f5334);
}
}
