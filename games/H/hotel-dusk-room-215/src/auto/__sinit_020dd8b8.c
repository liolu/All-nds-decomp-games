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
void func_0200e780(Rect *self);
extern Statics data_020f88ec;
extern Rect data_020f8910;
extern Node data_021f4d80;
extern Rect data_020f8920;
extern Node data_021f4d44;
extern Rect data_020f8930;
extern Node data_021f4d74;
extern Rect data_020f8940;
extern Node data_021f4d8c;
extern Rect data_020f8950;
extern Node data_021f4d50;
extern Rect data_020f8960;
extern Node data_021f4d5c;
extern Rect data_020f8970;
extern Node data_021f4d68;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd8b8(void) {
    Rect_Init(&data_020f88ec.rect_024, 0xE4, 0, 0xFC, 0x20);
    __register_global_object(&data_020f8910, func_0200e780, &data_021f4d80);
    Rect_Init(&data_020f88ec.rect_034, 0xE4, 0x1C, 0xFC, 0x3C);
    __register_global_object(&data_020f8920, func_0200e780, &data_021f4d44);
    Rect_Init(&data_020f88ec.rect_044, 0xE4, 0x38, 0xFC, 0x58);
    __register_global_object(&data_020f8930, func_0200e780, &data_021f4d74);
    Rect_Init(&data_020f88ec.rect_054, 0xE5, 0x57, 0x101, 0x6B);
    __register_global_object(&data_020f8940, func_0200e780, &data_021f4d8c);
    Rect_Init(&data_020f88ec.rect_064, 0xE5, 0x88, 0x101, 0x9C);
    __register_global_object(&data_020f8950, func_0200e780, &data_021f4d50);
    Rect_Init(&data_020f88ec.rect_074, 0xE0, 0x58, 0xF8, 0x98);
    __register_global_object(&data_020f8960, func_0200e780, &data_021f4d5c);
    Rect_Init(&data_020f88ec.rect_084, 4, 0, 0xE0, 0xBC);
    __register_global_object(&data_020f8970, func_0200e780, &data_021f4d68);
}
