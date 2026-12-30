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
    Rect rect_054;
    Rect rect_064;
    Rect rect_074;
    Rect rect_084;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e6d0(Rect *self);
extern Statics data_020f90e0;
extern Rect data_020f9104;
extern Node data_021f4e00;
extern Rect data_020f9114;
extern Node data_021f4dc4;
extern Rect data_020f9124;
extern Node data_021f4df4;
extern Rect data_020f9134;
extern Node data_021f4e0c;
extern Rect data_020f9144;
extern Node data_021f4dd0;
extern Rect data_020f9154;
extern Node data_021f4ddc;
extern Rect data_020f9164;
extern Node data_021f4de8;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020ddba4(void) {
    Rect_Init(&data_020f90e0.rect_024, 0xE4, 0, 0xFC, 0x20);
    __register_global_object(&data_020f9104, func_0200e6d0, &data_021f4e00);
    Rect_Init(&data_020f90e0.rect_034, 0xE4, 0x1C, 0xFC, 0x3C);
    __register_global_object(&data_020f9114, func_0200e6d0, &data_021f4dc4);
    Rect_Init(&data_020f90e0.rect_044, 0xE4, 0x38, 0xFC, 0x58);
    __register_global_object(&data_020f9124, func_0200e6d0, &data_021f4df4);
    Rect_Init(&data_020f90e0.rect_054, 0xE5, 0x57, 0x101, 0x6B);
    __register_global_object(&data_020f9134, func_0200e6d0, &data_021f4e0c);
    Rect_Init(&data_020f90e0.rect_064, 0xE5, 0x88, 0x101, 0x9C);
    __register_global_object(&data_020f9144, func_0200e6d0, &data_021f4dd0);
    Rect_Init(&data_020f90e0.rect_074, 0xE0, 0x58, 0xF8, 0x98);
    __register_global_object(&data_020f9154, func_0200e6d0, &data_021f4ddc);
    Rect_Init(&data_020f90e0.rect_084, 4, 0, 0xE0, 0xBC);
    __register_global_object(&data_020f9164, func_0200e6d0, &data_021f4de8);
}
