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
    u8 pad_000[0x94];
    Rect rect_094;
    Rect rect_0A4;
    Rect rect_0B4;
    u8 pad_0C4[0x10];
    Rect rect_0D4;
    u8 pad_0E4[0x10];
    Rect rect_0F4;
} Statics;

typedef struct {
    u8 pad_000[0x58];
    Rect rect_058;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov023_02200aa4(Rect *self);
extern Statics data_ov023_02200fe0;
extern Statics2 data_ov023_02200da0;
extern Rect data_ov023_02201074;
extern Node data_ov023_02201020;
extern Rect data_ov023_02201084;
extern Node data_ov023_02201038;
extern Rect data_ov023_02200df8[4];
extern Node data_ov023_02201044;
extern Node data_ov023_02201068;
extern Node data_ov023_02201050;
extern Node data_ov023_0220105c;
extern Rect data_ov023_02201094[2];
extern Node data_ov023_02200fe4;
extern Node data_ov023_02200ff0;
extern Rect data_ov023_022010b4[2];
extern Node data_ov023_0220102c;
extern Node data_ov023_02200ffc;
extern Rect data_ov023_022010d4[2];
extern Node data_ov023_02201008;
extern Node data_ov023_02201014;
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

__declspec(INIT) void __sinit_ov023_02200ac8(void) {
    Rect_Init(&data_ov023_02200fe0.rect_094, 0x40, 0x20, 0xC0, 0xA0);
    __register_global_object(&data_ov023_02201074, func_ov023_02200aa4, &data_ov023_02201020);
    Rect_Init(&data_ov023_02200fe0.rect_0A4, 0x50, 0x20, 0xB0, 0xA0);
    __register_global_object(&data_ov023_02201084, func_ov023_02200aa4, &data_ov023_02201038);
    Rect_Init(&data_ov023_02200da0.rect_058, 0, 0x50, 0x20, 0x70);
    __register_global_object(&data_ov023_02200df8[0], func_ov023_02200aa4, &data_ov023_02201044);
    Rect *rect_1 = &data_ov023_02200df8[1];
    Rect_Init(rect_1, 0x70, 0, 0x90, 0x20);
    __register_global_object(rect_1, func_ov023_02200aa4, &data_ov023_02201068);
    Rect *rect_2 = &data_ov023_02200df8[2];
    Rect_Init(rect_2, 0xE0, 0x50, 0x100, 0x80);
    __register_global_object(rect_2, func_ov023_02200aa4, &data_ov023_02201050);
    Rect *rect_3 = &data_ov023_02200df8[3];
    Rect_Init(rect_3, 0x70, 0xA0, 0x90, 0xC0);
    __register_global_object(rect_3, func_ov023_02200aa4, &data_ov023_0220105c);
    Rect_Init(&data_ov023_02200fe0.rect_0B4, 0x3C, 0x40, 0xD8, 0x7C);
    __register_global_object(&data_ov023_02201094[0], func_ov023_02200aa4, &data_ov023_02200fe4);
    Rect *rect_4 = &data_ov023_02201094[1];
    Rect_Init(rect_4, 0x6E, 0x17, 0xAC, 0xA8);
    __register_global_object(rect_4, func_ov023_02200aa4, &data_ov023_02200ff0);
    Rect_Init(&data_ov023_02200fe0.rect_0D4, 0x46, 0x40, 0xD8, 0x7C);
    __register_global_object(&data_ov023_022010b4[0], func_ov023_02200aa4, &data_ov023_0220102c);
    Rect *rect_5 = &data_ov023_022010b4[1];
    Rect_Init(rect_5, 0x6E, 0x14, 0xB0, 0xA2);
    __register_global_object(rect_5, func_ov023_02200aa4, &data_ov023_02200ffc);
    Rect_Init(&data_ov023_02200fe0.rect_0F4, 0x4A, 0x2C, 0xCA, 0x8E);
    __register_global_object(&data_ov023_022010d4[0], func_ov023_02200aa4, &data_ov023_02201008);
    Rect *rect_6 = &data_ov023_022010d4[1];
    Rect_Init(rect_6, 0x5A, 0x1F, 0xBA, 0x9A);
    __register_global_object(rect_6, func_ov023_02200aa4, &data_ov023_02201014);
}
}
