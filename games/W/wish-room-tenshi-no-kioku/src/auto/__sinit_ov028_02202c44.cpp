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
    u8 unk_00[0x48];
    /* 0x48 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov028_02202af0(Rect *self);
extern Node data_ov028_02203244;
extern Node data_ov028_02203250;
extern Node data_ov028_0220325c;
extern Node data_ov028_02203268;
extern Node data_ov028_02203274;
extern Node data_ov028_02203280;
extern Node data_ov028_0220328c;
extern Node data_ov028_02203298;
extern Node data_ov028_022032a4;
extern Node data_ov028_022032b0;
extern Rect data_ov028_02202f08;
extern Rect data_ov028_02202f18;
extern Rect data_ov028_022032bc;
extern Rect data_ov028_022032cc;
extern Rect data_ov028_022032dc;
extern Rect data_ov028_022032ec;
extern Rect data_ov028_022032fc;
extern Rect data_ov028_0220330c;
extern Rect data_ov028_0220331c;
extern Rect data_ov028_0220332c;
extern Statics1 data_ov028_02203240;
extern Statics2 data_ov028_02202ec0;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov028_02202c44(void) {
    data_ov028_02203240.rects[0].left   = 0xE4;
    data_ov028_02203240.rects[0].top    = 0;
    data_ov028_02203240.rects[0].bottom = 0x20;
    data_ov028_02203240.rects[0].right  = 0xFC;
    __register_global_object(&data_ov028_022032bc, func_ov028_02202af0, &data_ov028_02203250);

    data_ov028_02203240.rects[1].left   = 0x6C;
    data_ov028_02203240.rects[1].top    = 0x50;
    data_ov028_02203240.rects[1].bottom = 0xC0;
    data_ov028_02203240.rects[1].right  = 0x78;
    __register_global_object(&data_ov028_022032cc, func_ov028_02202af0, &data_ov028_02203298);

    data_ov028_02203240.rects[2].left   = 0x6E;
    data_ov028_02203240.rects[2].top    = 0x4B;
    data_ov028_02203240.rects[2].bottom = 0xA0;
    data_ov028_02203240.rects[2].right  = 0x7D;
    __register_global_object(&data_ov028_022032dc, func_ov028_02202af0, &data_ov028_0220325c);

    data_ov028_02203240.rects[6].left   = 0x41;
    data_ov028_02203240.rects[6].top    = 0x22;
    data_ov028_02203240.rects[6].bottom = 0x3D;
    data_ov028_02203240.rects[6].right  = 0x53;
    __register_global_object(&data_ov028_0220331c, func_ov028_02202af0, &data_ov028_02203274);

    data_ov028_02203240.rects[3].left   = 0x41;
    data_ov028_02203240.rects[3].top    = 0x42;
    data_ov028_02203240.rects[3].bottom = 0x5C;
    data_ov028_02203240.rects[3].right  = 0x53;
    __register_global_object(&data_ov028_022032ec, func_ov028_02202af0, &data_ov028_02203280);

    data_ov028_02203240.rects[4].left   = 0x41;
    data_ov028_02203240.rects[4].top    = 0x60;
    data_ov028_02203240.rects[4].bottom = 0x84;
    data_ov028_02203240.rects[4].right  = 0x53;
    __register_global_object(&data_ov028_022032fc, func_ov028_02202af0, &data_ov028_02203268);

    data_ov028_02203240.rects[5].left   = 0x41;
    data_ov028_02203240.rects[5].top    = 0x7E;
    data_ov028_02203240.rects[5].bottom = 0x99;
    data_ov028_02203240.rects[5].right  = 0x53;
    __register_global_object(&data_ov028_0220330c, func_ov028_02202af0, &data_ov028_0220328c);

    data_ov028_02203240.rects[7].left   = 0x41;
    data_ov028_02203240.rects[7].top    = 0x9D;
    data_ov028_02203240.rects[7].bottom = 0xBB;
    data_ov028_02203240.rects[7].right  = 0x5C;
    __register_global_object(&data_ov028_0220332c, func_ov028_02202af0, &data_ov028_022032a4);

    data_ov028_02202ec0.rects[1].left   = 0xC0;
    data_ov028_02202ec0.rects[1].top    = 0x10;
    data_ov028_02202ec0.rects[1].bottom = 0x50;
    data_ov028_02202ec0.rects[1].right  = 0xE0;
    __register_global_object(&data_ov028_02202f18, func_ov028_02202af0, &data_ov028_022032b0);

    data_ov028_02202ec0.rects[0].left   = 0xC0;
    data_ov028_02202ec0.rects[0].top    = 0x70;
    data_ov028_02202ec0.rects[0].bottom = 0xB0;
    data_ov028_02202ec0.rects[0].right  = 0xE0;
    __register_global_object(&data_ov028_02202f08, func_ov028_02202af0, &data_ov028_02203244);
}
}
