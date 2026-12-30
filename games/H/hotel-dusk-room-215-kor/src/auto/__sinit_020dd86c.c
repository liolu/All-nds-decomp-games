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
    u8 pad_000[0xB8];
    Rect rect_0B8;
    Rect rect_0C8;
    Rect rect_0D8;
    Rect rect_0E8;
    Rect rect_0F8;
    Rect rect_108;
    Rect rect_118;
    Rect rect_128;
    Rect rect_138;
    Rect rect_148;
    Rect rect_158;
    Rect rect_168;
    Rect rect_178;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Statics data_021f4fb0;
extern Rect data_021f50e8;
extern Node data_021f5020;
extern Rect data_021f50f8;
extern Node data_021f4ff0;
extern Rect data_021f5108;
extern Node data_021f5044;
extern Rect data_021f5118;
extern Node data_021f5050;
extern Rect data_021f5128;
extern Node data_021f505c;
extern Rect data_021f5068;
extern Node data_021f502c;
extern Rect data_021f5078;
extern Node data_021f4fcc;
extern Rect data_021f5088;
extern Node data_021f5038;
extern Rect data_021f5098;
extern Node data_021f4fe4;
extern Rect data_021f50a8;
extern Node data_021f4fd8;
extern Rect data_021f50b8;
extern Node data_021f4ffc;
extern Rect data_021f50c8;
extern Node data_021f5008;
extern Rect data_021f50d8;
extern Node data_021f5014;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd86c(void) {
    Rect_Init(&data_021f4fb0.rect_148, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f50f8, func_0200e9d0, &data_021f4ff0);
    Rect_Init(&data_021f4fb0.rect_158, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f5108, func_0200e9d0, &data_021f5044);
    Rect_Init(&data_021f4fb0.rect_168, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f5118, func_0200e9d0, &data_021f5050);
    Rect_Init(&data_021f4fb0.rect_178, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f5128, func_0200e9d0, &data_021f505c);
    Rect_Init(&data_021f4fb0.rect_0B8, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f5068, func_0200e9d0, &data_021f502c);
    Rect_Init(&data_021f4fb0.rect_0C8, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f5078, func_0200e9d0, &data_021f4fcc);
    Rect_Init(&data_021f4fb0.rect_0D8, 0x30, 0x18, 0x48, 0xA8);
    __register_global_object(&data_021f5088, func_0200e9d0, &data_021f5038);
    Rect_Init(&data_021f4fb0.rect_0E8, 0x50, 0x18, 0x68, 0xA8);
    __register_global_object(&data_021f5098, func_0200e9d0, &data_021f4fe4);
    Rect_Init(&data_021f4fb0.rect_0F8, 0x70, 0x18, 0x88, 0xA8);
    __register_global_object(&data_021f50a8, func_0200e9d0, &data_021f4fd8);
    Rect_Init(&data_021f4fb0.rect_108, 0xA0, 0x10, 0xD0, 0xB0);
    __register_global_object(&data_021f50b8, func_0200e9d0, &data_021f4ffc);
    Rect_Init(&data_021f4fb0.rect_118, 0xDC, 0x28, 0xF4, 0x58);
    __register_global_object(&data_021f50c8, func_0200e9d0, &data_021f5008);
    Rect_Init(&data_021f4fb0.rect_128, 0xDC, 0x68, 0xF4, 0x98);
    __register_global_object(&data_021f50d8, func_0200e9d0, &data_021f5014);
    data_021f4fb0.rect_138.left   = data_021f4fb0.rect_128.left;
    data_021f4fb0.rect_138.top    = (data_021f4fb0.rect_128.top + data_021f4fb0.rect_118.top) / 2;
    data_021f4fb0.rect_138.bottom = (data_021f4fb0.rect_128.bottom + data_021f4fb0.rect_118.bottom) / 2;
    data_021f4fb0.rect_138.right  = data_021f4fb0.rect_128.right;
    __register_global_object(&data_021f50e8, func_0200e9d0, &data_021f5020);
}
