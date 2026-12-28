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
    f32 unk_00;
    u8 pad_04[0x18];
    Rect rect_1C;
    Rect rect_2C;
} Statics;

typedef struct {
    u8 pad_00[0xC];
    f32 unk_0C;
    u8 pad_10[8];
    f32 unk_18;
    u8 pad_1C[8];
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    u8 pad_30[4];
    f32 unk_34;
    f32 unk_38;
    u8 pad_3C[8];
    f32 unk_44;
    u8 pad_48[8];
    f32 unk_50;
} Params;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov011_02204a84(Rect *self);
extern Params data_ov011_02204d40;
extern Statics data_ov011_022050c0;
extern Node data_ov011_022050c4;
extern Node data_ov011_022050d0;
extern Rect data_ov011_022050dc;
extern Rect data_ov011_022050ec;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov011_02204bc0(void) {
    Rect_Init(&data_ov011_022050c0.rect_1C, 0xE4, 0, 0xFC, 0x20);
    __register_global_object(&data_ov011_022050dc, func_ov011_02204a84, &data_ov011_022050c4);
    Rect_Init(&data_ov011_022050c0.rect_2C, 0xC0, 0x48, 0x100, 0x78);
    __register_global_object(&data_ov011_022050ec, func_ov011_02204a84, &data_ov011_022050d0);
    data_ov011_02204d40.unk_44 = 6.2f * data_ov011_02204d40.unk_34;
    data_ov011_022050c0.unk_00 = 0.5f * data_ov011_02204d40.unk_44;
    data_ov011_02204d40.unk_2C = data_ov011_02204d40.unk_18 / 0.33f;
    data_ov011_02204d40.unk_0C = 0.3f * data_ov011_02204d40.unk_2C;
    data_ov011_02204d40.unk_50 = 0.2 * data_ov011_02204d40.unk_2C;
    data_ov011_02204d40.unk_38 = 0.5f * data_ov011_02204d40.unk_50;
    data_ov011_02204d40.unk_28 = 1.0 * data_ov011_02204d40.unk_2C;
    data_ov011_02204d40.unk_24 = 0.5f * data_ov011_02204d40.unk_28;
}
