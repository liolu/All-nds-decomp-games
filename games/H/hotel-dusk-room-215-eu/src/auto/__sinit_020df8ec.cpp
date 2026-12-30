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
    u8 pad_000[0x24];
    Rect rect_024;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200eab0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_021f81d8;
}
extern Node data_021f81d8;
extern Statics2 data_020fb14c;
extern Rect data_021f8250;
extern Node data_021f81f0;
extern Rect data_021f8260;
extern Node data_021f8208;
extern Rect data_021f8220;
extern Node data_021f81e4;
extern Rect data_021f8230;
extern Rect data_021f8240;
extern Node data_021f81fc;
extern Rect data_020fb170;
extern Node data_021f8214;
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

__declspec(INIT) void __sinit_020df8ec(void) {
    Rect_Init(&bss::data_021f81d8.rect_078, 0x1C, 0x98, 0x40, 0xA4);
    __register_global_object(&data_021f8250, func_0200eab0, &data_021f81f0);
    Rect_Init(&bss::data_021f81d8.rect_088, 0x44, 0x98, 0x7B, 0xA4);
    __register_global_object(&data_021f8260, func_0200eab0, &data_021f8208);
    Rect_Init(&bss::data_021f81d8.rect_048, 0x82, 0x98, 0xB3, 0xA4);
    __register_global_object(&data_021f8220, func_0200eab0, &data_021f81e4);
    Rect_Init(&bss::data_021f81d8.rect_058, 0xB8, 0x98, 0xD9, 0xA4);
    __register_global_object(&data_021f8230, func_0200eab0, &data_021f81d8);
    Rect_Init(&bss::data_021f81d8.rect_068, 0x40, 0xB0, 0xB0, 0xC0);
    __register_global_object(&data_021f8240, func_0200eab0, &data_021f81fc);
    Rect_Init(&data_020fb14c.rect_024, 4, 4, 0xD8, 0xBC);
    __register_global_object(&data_020fb170, func_0200eab0, &data_021f8214);
}
}
