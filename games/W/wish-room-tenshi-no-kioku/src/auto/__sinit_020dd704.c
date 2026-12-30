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
void func_0200e6d0(Rect *self);
extern Statics data_021f4ba4;
extern Rect data_021f4cec;
extern Node data_021f4c20;
extern Rect data_021f4cfc;
extern Node data_021f4bf0;
extern Rect data_021f4d0c;
extern Node data_021f4c44;
extern Rect data_021f4d1c;
extern Node data_021f4c2c;
extern Rect data_021f4c5c;
extern Node data_021f4c14;
extern Rect data_021f4cbc;
extern Node data_021f4c38;
extern Rect data_021f4c6c;
extern Node data_021f4bc0;
extern Rect data_021f4c7c;
extern Node data_021f4bfc;
extern Rect data_021f4c8c;
extern Node data_021f4bcc;
extern Rect data_021f4c9c;
extern Node data_021f4bd8;
extern Rect data_021f4cac;
extern Node data_021f4be4;
extern Rect data_021f4ccc;
extern Node data_021f4c50;
extern Rect data_021f4cdc;
extern Node data_021f4c08;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd704(void) {
    Rect_Init(&data_021f4ba4.rect_158, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f4cfc, func_0200e6d0, &data_021f4bf0);
    Rect_Init(&data_021f4ba4.rect_168, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f4d0c, func_0200e6d0, &data_021f4c44);
    Rect_Init(&data_021f4ba4.rect_178, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f4d1c, func_0200e6d0, &data_021f4c2c);
    Rect_Init(&data_021f4ba4.rect_0B8, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f4c5c, func_0200e6d0, &data_021f4c14);
    Rect_Init(&data_021f4ba4.rect_118, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f4cbc, func_0200e6d0, &data_021f4c38);
    Rect_Init(&data_021f4ba4.rect_0C8, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f4c6c, func_0200e6d0, &data_021f4bc0);
    Rect_Init(&data_021f4ba4.rect_0D8, 0x30, 0x18, 0x48, 0xA8);
    __register_global_object(&data_021f4c7c, func_0200e6d0, &data_021f4bfc);
    Rect_Init(&data_021f4ba4.rect_0E8, 0x50, 0x18, 0x68, 0xA8);
    __register_global_object(&data_021f4c8c, func_0200e6d0, &data_021f4bcc);
    Rect_Init(&data_021f4ba4.rect_0F8, 0x70, 0x18, 0x88, 0xA8);
    __register_global_object(&data_021f4c9c, func_0200e6d0, &data_021f4bd8);
    Rect_Init(&data_021f4ba4.rect_108, 0xA0, 0x10, 0xD0, 0xB0);
    __register_global_object(&data_021f4cac, func_0200e6d0, &data_021f4be4);
    Rect_Init(&data_021f4ba4.rect_128, 0xDC, 0x28, 0xF4, 0x58);
    __register_global_object(&data_021f4ccc, func_0200e6d0, &data_021f4c50);
    Rect_Init(&data_021f4ba4.rect_138, 0xDC, 0x68, 0xF4, 0x98);
    __register_global_object(&data_021f4cdc, func_0200e6d0, &data_021f4c08);
    data_021f4ba4.rect_148.left   = data_021f4ba4.rect_138.left;
    data_021f4ba4.rect_148.top    = (data_021f4ba4.rect_138.top + data_021f4ba4.rect_128.top) / 2;
    data_021f4ba4.rect_148.bottom = (data_021f4ba4.rect_138.bottom + data_021f4ba4.rect_128.bottom) / 2;
    data_021f4ba4.rect_148.right  = data_021f4ba4.rect_138.right;
    __register_global_object(&data_021f4cec, func_0200e6d0, &data_021f4c20);
}
