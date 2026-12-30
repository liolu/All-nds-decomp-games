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

struct Statics1 {
    u8 unk_00[0x7C];
    /* 0x7C */ Rect rects[8];
};

struct Statics2 {
    u8 unk_00[0x18];
    /* 0x18 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_ov028_02203bc4;
extern Node data_ov028_02203bd0;
extern Node data_ov028_02203bdc;
extern Node data_ov028_02203be8;
extern Node data_ov028_02203bf4;
extern Node data_ov028_02203c00;
extern Node data_ov028_02203c0c;
extern Node data_ov028_02203c18;
extern Node data_ov028_02203c24;
extern Node data_ov028_02203c30;
extern Rect data_ov028_022038b8;
extern Rect data_ov028_022038c8;
extern Rect data_ov028_02203c3c;
extern Rect data_ov028_02203c4c;
extern Rect data_ov028_02203c5c;
extern Rect data_ov028_02203c6c;
extern Rect data_ov028_02203c7c;
extern Rect data_ov028_02203c8c;
extern Rect data_ov028_02203c9c;
extern Rect data_ov028_02203cac;
extern Statics1 data_ov028_02203bc0;
extern Statics2 data_ov028_022038a0;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov028_02203620(void) {
    data_ov028_02203bc0.rects[0].left   = 0xE4;
    data_ov028_02203bc0.rects[0].top    = 0;
    data_ov028_02203bc0.rects[0].bottom = 0x20;
    data_ov028_02203bc0.rects[0].right  = 0xFC;
    __register_global_object(&data_ov028_02203c3c, func_0200e9d0, &data_ov028_02203bd0);

    data_ov028_02203bc0.rects[1].left   = 0x6C;
    data_ov028_02203bc0.rects[1].top    = 0x50;
    data_ov028_02203bc0.rects[1].bottom = 0xC0;
    data_ov028_02203bc0.rects[1].right  = 0x78;
    __register_global_object(&data_ov028_02203c4c, func_0200e9d0, &data_ov028_02203c18);

    data_ov028_02203bc0.rects[2].left   = 0x6E;
    data_ov028_02203bc0.rects[2].top    = 0x4B;
    data_ov028_02203bc0.rects[2].bottom = 0xA0;
    data_ov028_02203bc0.rects[2].right  = 0x7D;
    __register_global_object(&data_ov028_02203c5c, func_0200e9d0, &data_ov028_02203bdc);

    data_ov028_02203bc0.rects[6].left   = 0x41;
    data_ov028_02203bc0.rects[6].top    = 0x22;
    data_ov028_02203bc0.rects[6].bottom = 0x3D;
    data_ov028_02203bc0.rects[6].right  = 0x53;
    __register_global_object(&data_ov028_02203c9c, func_0200e9d0, &data_ov028_02203bf4);

    data_ov028_02203bc0.rects[3].left   = 0x41;
    data_ov028_02203bc0.rects[3].top    = 0x42;
    data_ov028_02203bc0.rects[3].bottom = 0x5C;
    data_ov028_02203bc0.rects[3].right  = 0x53;
    __register_global_object(&data_ov028_02203c6c, func_0200e9d0, &data_ov028_02203c00);

    data_ov028_02203bc0.rects[4].left   = 0x41;
    data_ov028_02203bc0.rects[4].top    = 0x60;
    data_ov028_02203bc0.rects[4].bottom = 0x84;
    data_ov028_02203bc0.rects[4].right  = 0x53;
    __register_global_object(&data_ov028_02203c7c, func_0200e9d0, &data_ov028_02203be8);

    data_ov028_02203bc0.rects[5].left   = 0x41;
    data_ov028_02203bc0.rects[5].top    = 0x7E;
    data_ov028_02203bc0.rects[5].bottom = 0x99;
    data_ov028_02203bc0.rects[5].right  = 0x53;
    __register_global_object(&data_ov028_02203c8c, func_0200e9d0, &data_ov028_02203c0c);

    data_ov028_02203bc0.rects[7].left   = 0x41;
    data_ov028_02203bc0.rects[7].top    = 0x9D;
    data_ov028_02203bc0.rects[7].bottom = 0xBB;
    data_ov028_02203bc0.rects[7].right  = 0x5C;
    __register_global_object(&data_ov028_02203cac, func_0200e9d0, &data_ov028_02203c24);

    data_ov028_022038a0.rects[1].left   = 0xC0;
    data_ov028_022038a0.rects[1].top    = 0x10;
    data_ov028_022038a0.rects[1].bottom = 0x50;
    data_ov028_022038a0.rects[1].right  = 0xE0;
    __register_global_object(&data_ov028_022038c8, func_0200e9d0, &data_ov028_02203c30);

    data_ov028_022038a0.rects[0].left   = 0xC0;
    data_ov028_022038a0.rects[0].top    = 0x70;
    data_ov028_022038a0.rects[0].bottom = 0xB0;
    data_ov028_022038a0.rects[0].right  = 0xE0;
    __register_global_object(&data_ov028_022038b8, func_0200e9d0, &data_ov028_02203bc4);
}
}
