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
void func_ov028_02202a70(Rect *self);
extern Node data_ov028_022031c4;
extern Node data_ov028_022031d0;
extern Node data_ov028_022031dc;
extern Node data_ov028_022031e8;
extern Node data_ov028_022031f4;
extern Node data_ov028_02203200;
extern Node data_ov028_0220320c;
extern Node data_ov028_02203218;
extern Node data_ov028_02203224;
extern Node data_ov028_02203230;
extern Rect data_ov028_02202e88;
extern Rect data_ov028_02202e98;
extern Rect data_ov028_0220323c;
extern Rect data_ov028_0220324c;
extern Rect data_ov028_0220325c;
extern Rect data_ov028_0220326c;
extern Rect data_ov028_0220327c;
extern Rect data_ov028_0220328c;
extern Rect data_ov028_0220329c;
extern Rect data_ov028_022032ac;
extern Statics1 data_ov028_022031c0;
extern Statics2 data_ov028_02202e40;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov028_02202bc4(void) {
    data_ov028_022031c0.rects[0].left   = 0xE4;
    data_ov028_022031c0.rects[0].top    = 0;
    data_ov028_022031c0.rects[0].bottom = 0x20;
    data_ov028_022031c0.rects[0].right  = 0xFC;
    __register_global_object(&data_ov028_0220323c, func_ov028_02202a70, &data_ov028_022031d0);

    data_ov028_022031c0.rects[1].left   = 0x6C;
    data_ov028_022031c0.rects[1].top    = 0x50;
    data_ov028_022031c0.rects[1].bottom = 0xC0;
    data_ov028_022031c0.rects[1].right  = 0x78;
    __register_global_object(&data_ov028_0220324c, func_ov028_02202a70, &data_ov028_02203218);

    data_ov028_022031c0.rects[2].left   = 0x6E;
    data_ov028_022031c0.rects[2].top    = 0x4B;
    data_ov028_022031c0.rects[2].bottom = 0xA0;
    data_ov028_022031c0.rects[2].right  = 0x7D;
    __register_global_object(&data_ov028_0220325c, func_ov028_02202a70, &data_ov028_022031dc);

    data_ov028_022031c0.rects[6].left   = 0x41;
    data_ov028_022031c0.rects[6].top    = 0x22;
    data_ov028_022031c0.rects[6].bottom = 0x3D;
    data_ov028_022031c0.rects[6].right  = 0x53;
    __register_global_object(&data_ov028_0220329c, func_ov028_02202a70, &data_ov028_022031f4);

    data_ov028_022031c0.rects[3].left   = 0x41;
    data_ov028_022031c0.rects[3].top    = 0x42;
    data_ov028_022031c0.rects[3].bottom = 0x5C;
    data_ov028_022031c0.rects[3].right  = 0x53;
    __register_global_object(&data_ov028_0220326c, func_ov028_02202a70, &data_ov028_02203200);

    data_ov028_022031c0.rects[4].left   = 0x41;
    data_ov028_022031c0.rects[4].top    = 0x60;
    data_ov028_022031c0.rects[4].bottom = 0x84;
    data_ov028_022031c0.rects[4].right  = 0x53;
    __register_global_object(&data_ov028_0220327c, func_ov028_02202a70, &data_ov028_022031e8);

    data_ov028_022031c0.rects[5].left   = 0x41;
    data_ov028_022031c0.rects[5].top    = 0x7E;
    data_ov028_022031c0.rects[5].bottom = 0x99;
    data_ov028_022031c0.rects[5].right  = 0x53;
    __register_global_object(&data_ov028_0220328c, func_ov028_02202a70, &data_ov028_0220320c);

    data_ov028_022031c0.rects[7].left   = 0x41;
    data_ov028_022031c0.rects[7].top    = 0x9D;
    data_ov028_022031c0.rects[7].bottom = 0xBB;
    data_ov028_022031c0.rects[7].right  = 0x5C;
    __register_global_object(&data_ov028_022032ac, func_ov028_02202a70, &data_ov028_02203224);

    data_ov028_02202e40.rects[1].left   = 0xC0;
    data_ov028_02202e40.rects[1].top    = 0x10;
    data_ov028_02202e40.rects[1].bottom = 0x50;
    data_ov028_02202e40.rects[1].right  = 0xE0;
    __register_global_object(&data_ov028_02202e98, func_ov028_02202a70, &data_ov028_02203230);

    data_ov028_02202e40.rects[0].left   = 0xC0;
    data_ov028_02202e40.rects[0].top    = 0x70;
    data_ov028_02202e40.rects[0].bottom = 0xB0;
    data_ov028_02202e40.rects[0].right  = 0xE0;
    __register_global_object(&data_ov028_02202e88, func_ov028_02202a70, &data_ov028_022031c4);
}
}
