#include "m2c.h"

struct Rect {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
};

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

struct Statics {
    f32 halfWidth;
    f32 halfHeight;
    Node nodes[2];
    /* 0x20 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov022_02201da0(Rect *self);
extern f32 data_ov022_02201f00[];
extern Statics data_ov022_02202060;
extern Node data_ov022_02202068;
extern Node data_ov022_02202074;
extern Rect data_ov022_02202080;
extern Rect data_ov022_02202090;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov022_02201e24(void) {
    data_ov022_02202060.halfHeight = 0.5f * data_ov022_02201f00[3];
    data_ov022_02202060.halfWidth  = 0.5f * data_ov022_02201f00[1];

    data_ov022_02202060.rects[1].left   = 0xE0;
    data_ov022_02202060.rects[1].top    = 0;
    data_ov022_02202060.rects[1].bottom = 0x20;
    data_ov022_02202060.rects[1].right  = 0x100;
    __register_global_object(&data_ov022_02202090, func_ov022_02201da0, &data_ov022_02202074);

    data_ov022_02202060.rects[0].left   = 0x30;
    data_ov022_02202060.rects[0].top    = 0x18;
    data_ov022_02202060.rects[0].bottom = 0xA8;
    data_ov022_02202060.rects[0].right  = 0xE0;
    __register_global_object(&data_ov022_02202080, func_ov022_02201da0, &data_ov022_02202068);
}
}
