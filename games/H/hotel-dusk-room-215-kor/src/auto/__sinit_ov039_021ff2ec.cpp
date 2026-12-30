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
    u8 pad_000[0x48];
    Rect rect_048;
} Statics;

typedef struct {
    u8 pad_000[0x50];
    Rect rect_050;
    u8 pad_060[0x38];
    Rect rect_098;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
typedef struct {
    Rect rect_000;
    u8 pad_010[0x10];
    Rect rect_020;
} Rects;

// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov039_021ff6e0;
    extern "C" Rects data_ov039_021ff4a4;
} // namespace bss
extern Node data_ov039_021ff6e0;
extern Rect data_ov039_021ff728;
extern Rect data_ov039_021ff4a4[2];
extern Node data_ov039_021ff704;
extern Node data_ov039_021ff6ec;
extern Rect data_ov039_021ff4c4[3];
extern Node data_ov039_021ff6f8;
extern Node data_ov039_021ff710;
extern Node data_ov039_021ff71c;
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

__declspec(INIT) void __sinit_ov039_021ff2ec(void) {
    Rect_Init(&bss::data_ov039_021ff6e0.rect_048, 0xE0, 0x24, 0x100, 0x44);
    __register_global_object(&data_ov039_021ff728, func_0200e9d0, &data_ov039_021ff6e0);
    Rect_Init(&bss::data_ov039_021ff4a4.rect_000, 0x68, 0x90, 0x70, 0x98);
    __register_global_object(&data_ov039_021ff4a4[0], func_0200e9d0, &data_ov039_021ff704);
    Rect *rect_1 = &data_ov039_021ff4a4[1];
    Rect_Init(rect_1, 0xC0, 0x88, 0xC8, 0x98);
    __register_global_object(rect_1, func_0200e9d0, &data_ov039_021ff6ec);
    Rect_Init(&bss::data_ov039_021ff4a4.rect_020, 0x28, 0x90, 0x40, 0xA0);
    __register_global_object(&data_ov039_021ff4c4[0], func_0200e9d0, &data_ov039_021ff6f8);
    Rect *rect_2 = &data_ov039_021ff4c4[1];
    Rect_Init(rect_2, 0xC8, 0x68, 0xD0, 0x80);
    __register_global_object(rect_2, func_0200e9d0, &data_ov039_021ff710);
    Rect *rect_3 = &data_ov039_021ff4c4[2];
    Rect_Init(rect_3, 0x78, 0x78, 0x80, 0x80);
    __register_global_object(rect_3, func_0200e9d0, &data_ov039_021ff71c);
}
}
