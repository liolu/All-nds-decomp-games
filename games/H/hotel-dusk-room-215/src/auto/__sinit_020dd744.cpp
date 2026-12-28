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
void func_0200e780(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_021f4cac;
}
extern Node data_021f4cac;
extern Statics2 data_020f8820;
extern Rect data_021f4d24;
extern Node data_021f4cc4;
extern Rect data_021f4d34;
extern Node data_021f4cdc;
extern Rect data_021f4cf4;
extern Node data_021f4cb8;
extern Rect data_021f4d04;
extern Rect data_021f4d14;
extern Node data_021f4cd0;
extern Rect data_020f8844;
extern Node data_021f4ce8;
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

__declspec(INIT) void __sinit_020dd744(void) {
    Rect_Init(&bss::data_021f4cac.rect_078, 0x1C, 0x98, 0x40, 0xA4);
    __register_global_object(&data_021f4d24, func_0200e780, &data_021f4cc4);
    Rect_Init(&bss::data_021f4cac.rect_088, 0x44, 0x98, 0x7B, 0xA4);
    __register_global_object(&data_021f4d34, func_0200e780, &data_021f4cdc);
    Rect_Init(&bss::data_021f4cac.rect_048, 0x82, 0x98, 0xB3, 0xA4);
    __register_global_object(&data_021f4cf4, func_0200e780, &data_021f4cb8);
    Rect_Init(&bss::data_021f4cac.rect_058, 0xB8, 0x98, 0xD9, 0xA4);
    __register_global_object(&data_021f4d04, func_0200e780, &data_021f4cac);
    Rect_Init(&bss::data_021f4cac.rect_068, 0x40, 0xB0, 0xB0, 0xC0);
    __register_global_object(&data_021f4d14, func_0200e780, &data_021f4cd0);
    Rect_Init(&data_020f8820.rect_024, 4, 4, 0xD8, 0xBC);
    __register_global_object(&data_020f8844, func_0200e780, &data_021f4ce8);
}
}
