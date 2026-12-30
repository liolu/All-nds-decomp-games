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
    Rect rect_058;
    Rect rect_068;
    Rect rect_078;
    Rect rect_088;
} Statics;

typedef struct {
    u8 pad_000[0x4];
    Rect rect_024;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_021f5138;
}
extern Node data_021f5138;
extern Statics2 data_020f87d8;
extern Rect data_021f51b0;
extern Node data_021f5150;
extern Rect data_021f51c0;
extern Node data_021f5168;
extern Rect data_021f5180;
extern Node data_021f5144;
extern Rect data_021f5190;
extern Rect data_021f51a0;
extern Node data_021f515c;
extern Rect data_020f87dc;
extern Node data_021f5174;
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

__declspec(INIT) void __sinit_020ddb98(void) {
    Rect_Init(&bss::data_021f5138.rect_078, 0x1C, 0x98, 0x40, 0xA4);
    __register_global_object(&data_021f51b0, func_0200e9d0, &data_021f5150);
    Rect_Init(&bss::data_021f5138.rect_088, 0x44, 0x98, 0x7B, 0xA4);
    __register_global_object(&data_021f51c0, func_0200e9d0, &data_021f5168);
    Rect_Init(&bss::data_021f5138.rect_048, 0x82, 0x98, 0xB3, 0xA4);
    __register_global_object(&data_021f5180, func_0200e9d0, &data_021f5144);
    Rect_Init(&bss::data_021f5138.rect_058, 0xB8, 0x98, 0xD9, 0xA4);
    __register_global_object(&data_021f5190, func_0200e9d0, &data_021f5138);
    Rect_Init(&bss::data_021f5138.rect_068, 0x40, 0xB0, 0xB0, 0xC0);
    __register_global_object(&data_021f51a0, func_0200e9d0, &data_021f515c);
    Rect_Init(&data_020f87d8.rect_024, 4, 4, 0xD8, 0xBC);
    __register_global_object(&data_020f87dc, func_0200e9d0, &data_021f5174);
}
}
