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
void func_0200eab0(Rect *self);
extern Statics data_021f8050;
extern Rect data_021f8188;
extern Node data_021f80c0;
extern Rect data_021f8198;
extern Node data_021f8090;
extern Rect data_021f81a8;
extern Node data_021f80e4;
extern Rect data_021f81b8;
extern Node data_021f80f0;
extern Rect data_021f81c8;
extern Node data_021f80fc;
extern Rect data_021f8108;
extern Node data_021f80cc;
extern Rect data_021f8118;
extern Node data_021f806c;
extern Rect data_021f8128;
extern Node data_021f80d8;
extern Rect data_021f8138;
extern Node data_021f8084;
extern Rect data_021f8148;
extern Node data_021f8078;
extern Rect data_021f8158;
extern Node data_021f809c;
extern Rect data_021f8168;
extern Node data_021f80a8;
extern Rect data_021f8178;
extern Node data_021f80b4;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020df5c0(void) {
    Rect_Init(&data_021f8050.rect_148, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f8198, func_0200eab0, &data_021f8090);
    Rect_Init(&data_021f8050.rect_158, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f81a8, func_0200eab0, &data_021f80e4);
    Rect_Init(&data_021f8050.rect_168, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f81b8, func_0200eab0, &data_021f80f0);
    Rect_Init(&data_021f8050.rect_178, 0x48, 0x28, 0x70, 0x98);
    __register_global_object(&data_021f81c8, func_0200eab0, &data_021f80fc);
    Rect_Init(&data_021f8050.rect_0B8, 0x70, 0x28, 0x98, 0x98);
    __register_global_object(&data_021f8108, func_0200eab0, &data_021f80cc);
    Rect_Init(&data_021f8050.rect_0C8, 0x98, 0x28, 0xC0, 0x98);
    __register_global_object(&data_021f8118, func_0200eab0, &data_021f806c);
    Rect_Init(&data_021f8050.rect_0D8, 0x30, 0x18, 0x48, 0xA8);
    __register_global_object(&data_021f8128, func_0200eab0, &data_021f80d8);
    Rect_Init(&data_021f8050.rect_0E8, 0x50, 0x18, 0x68, 0xA8);
    __register_global_object(&data_021f8138, func_0200eab0, &data_021f8084);
    Rect_Init(&data_021f8050.rect_0F8, 0x70, 0x18, 0x88, 0xA8);
    __register_global_object(&data_021f8148, func_0200eab0, &data_021f8078);
    Rect_Init(&data_021f8050.rect_108, 0xA0, 0x10, 0xD0, 0xB0);
    __register_global_object(&data_021f8158, func_0200eab0, &data_021f809c);
    Rect_Init(&data_021f8050.rect_118, 0xDC, 0x28, 0xF4, 0x58);
    __register_global_object(&data_021f8168, func_0200eab0, &data_021f80a8);
    Rect_Init(&data_021f8050.rect_128, 0xDC, 0x68, 0xF4, 0x98);
    __register_global_object(&data_021f8178, func_0200eab0, &data_021f80b4);
    data_021f8050.rect_138.left   = data_021f8050.rect_128.left;
    data_021f8050.rect_138.top    = (data_021f8050.rect_128.top + data_021f8050.rect_118.top) / 2;
    data_021f8050.rect_138.bottom = (data_021f8050.rect_128.bottom + data_021f8050.rect_118.bottom) / 2;
    data_021f8050.rect_138.right  = data_021f8050.rect_128.right;
    __register_global_object(&data_021f8188, func_0200eab0, &data_021f80c0);
}
