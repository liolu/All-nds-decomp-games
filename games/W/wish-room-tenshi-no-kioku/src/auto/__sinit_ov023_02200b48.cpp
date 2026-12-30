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
void func_ov023_02200b24(Rect *self);
extern Statics data_ov023_02201060;
extern Statics2 data_ov023_02200e20;
extern Rect data_ov023_022010f4;
extern Node data_ov023_022010a0;
extern Rect data_ov023_02201104;
extern Node data_ov023_022010b8;
extern Rect data_ov023_02200e78[4];
extern Node data_ov023_022010c4;
extern Node data_ov023_022010e8;
extern Node data_ov023_022010d0;
extern Node data_ov023_022010dc;
extern Rect data_ov023_02201114[2];
extern Node data_ov023_02201064;
extern Node data_ov023_02201070;
extern Rect data_ov023_02201134[2];
extern Node data_ov023_022010ac;
extern Node data_ov023_0220107c;
extern Rect data_ov023_02201154[2];
extern Node data_ov023_02201088;
extern Node data_ov023_02201094;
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

__declspec(INIT) void __sinit_ov023_02200b48(void) {
    Rect_Init(&data_ov023_02201060.rect_094, 0x40, 0x20, 0xC0, 0xA0);
    __register_global_object(&data_ov023_022010f4, func_ov023_02200b24, &data_ov023_022010a0);
    Rect_Init(&data_ov023_02201060.rect_0A4, 0x50, 0x20, 0xB0, 0xA0);
    __register_global_object(&data_ov023_02201104, func_ov023_02200b24, &data_ov023_022010b8);
    Rect_Init(&data_ov023_02200e20.rect_058, 0, 0x50, 0x20, 0x70);
    __register_global_object(&data_ov023_02200e78[0], func_ov023_02200b24, &data_ov023_022010c4);
    Rect *rect_1 = &data_ov023_02200e78[1];
    Rect_Init(rect_1, 0x70, 0, 0x90, 0x20);
    __register_global_object(rect_1, func_ov023_02200b24, &data_ov023_022010e8);
    Rect *rect_2 = &data_ov023_02200e78[2];
    Rect_Init(rect_2, 0xE0, 0x50, 0x100, 0x80);
    __register_global_object(rect_2, func_ov023_02200b24, &data_ov023_022010d0);
    Rect *rect_3 = &data_ov023_02200e78[3];
    Rect_Init(rect_3, 0x70, 0xA0, 0x90, 0xC0);
    __register_global_object(rect_3, func_ov023_02200b24, &data_ov023_022010dc);
    Rect_Init(&data_ov023_02201060.rect_0B4, 0x3C, 0x40, 0xD8, 0x7C);
    __register_global_object(&data_ov023_02201114[0], func_ov023_02200b24, &data_ov023_02201064);
    Rect *rect_4 = &data_ov023_02201114[1];
    Rect_Init(rect_4, 0x6E, 0x17, 0xAC, 0xA8);
    __register_global_object(rect_4, func_ov023_02200b24, &data_ov023_02201070);
    Rect_Init(&data_ov023_02201060.rect_0D4, 0x46, 0x40, 0xD8, 0x7C);
    __register_global_object(&data_ov023_02201134[0], func_ov023_02200b24, &data_ov023_022010ac);
    Rect *rect_5 = &data_ov023_02201134[1];
    Rect_Init(rect_5, 0x6E, 0x14, 0xB0, 0xA2);
    __register_global_object(rect_5, func_ov023_02200b24, &data_ov023_0220107c);
    Rect_Init(&data_ov023_02201060.rect_0F4, 0x4A, 0x2C, 0xCA, 0x8E);
    __register_global_object(&data_ov023_02201154[0], func_ov023_02200b24, &data_ov023_02201088);
    Rect *rect_6 = &data_ov023_02201154[1];
    Rect_Init(rect_6, 0x5A, 0x1F, 0xBA, 0x9A);
    __register_global_object(rect_6, func_ov023_02200b24, &data_ov023_02201094);
}
}
