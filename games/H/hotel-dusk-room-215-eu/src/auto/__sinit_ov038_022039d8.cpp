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
    Node nodes[12];
    /* 0x90 */ Rect rects[7];
};

struct Statics2 {
    u8 unk_00[0x98];
    /* 0x98 */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov038_02202308(Rect *self);
extern Node data_ov038_02203fc0;
extern Node data_ov038_02203fcc;
extern Node data_ov038_02203fd8;
extern Node data_ov038_02203fe4;
extern Node data_ov038_02203ff0;
extern Node data_ov038_02203ffc;
extern Node data_ov038_02204008;
extern Node data_ov038_02204014;
extern Node data_ov038_02204020;
extern Node data_ov038_0220402c;
extern Node data_ov038_02204038;
extern Node data_ov038_02204044;
extern Rect data_ov038_02203d58[5];
extern Rect data_ov038_02204050;
extern Rect data_ov038_02204060;
extern Rect data_ov038_02204070;
extern Rect data_ov038_02204080;
extern Rect data_ov038_02204090;
extern Rect data_ov038_022040a0;
extern Rect data_ov038_022040b0;
extern Statics2 data_ov038_02203cc0;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov038_02203fc0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov038_022039d8(void) {
    storage::data_ov038_02203fc0.rects[3].left   = 0;
    storage::data_ov038_02203fc0.rects[3].top    = 0x50;
    storage::data_ov038_02203fc0.rects[3].bottom = 0x70;
    storage::data_ov038_02203fc0.rects[3].right  = 0x20;
    __register_global_object(&data_ov038_02204080, func_ov038_02202308, &data_ov038_02203ff0);

    storage::data_ov038_02203fc0.rects[4].left   = 0xE0;
    storage::data_ov038_02203fc0.rects[4].top    = 0x50;
    storage::data_ov038_02203fc0.rects[4].bottom = 0x70;
    storage::data_ov038_02203fc0.rects[4].right  = 0x100;
    __register_global_object(&data_ov038_02204090, func_ov038_02202308, &data_ov038_02204020);

    storage::data_ov038_02203fc0.rects[5].left   = 0x70;
    storage::data_ov038_02203fc0.rects[5].top    = 0;
    storage::data_ov038_02203fc0.rects[5].bottom = 0x20;
    storage::data_ov038_02203fc0.rects[5].right  = 0x90;
    __register_global_object(&data_ov038_022040a0, func_ov038_02202308, &data_ov038_02204014);

    storage::data_ov038_02203fc0.rects[6].left   = 0x70;
    storage::data_ov038_02203fc0.rects[6].top    = 0xA0;
    storage::data_ov038_02203fc0.rects[6].bottom = 0xC0;
    storage::data_ov038_02203fc0.rects[6].right  = 0x90;
    __register_global_object(&data_ov038_022040b0, func_ov038_02202308, &data_ov038_0220402c);

    storage::data_ov038_02203fc0.rects[0].left   = 0xE0;
    storage::data_ov038_02203fc0.rects[0].top    = 0x10;
    storage::data_ov038_02203fc0.rects[0].bottom = 0x30;
    storage::data_ov038_02203fc0.rects[0].right  = 0x100;
    __register_global_object(&data_ov038_02204050, func_ov038_02202308, &data_ov038_02203fc0);

    storage::data_ov038_02203fc0.rects[1].left   = 0xC0;
    storage::data_ov038_02203fc0.rects[1].top    = 0x10;
    storage::data_ov038_02203fc0.rects[1].bottom = 0x30;
    storage::data_ov038_02203fc0.rects[1].right  = 0xE0;
    __register_global_object(&data_ov038_02204060, func_ov038_02202308, &data_ov038_02203fcc);

    storage::data_ov038_02203fc0.rects[2].left   = 0xE2;
    storage::data_ov038_02203fc0.rects[2].top    = 4;
    storage::data_ov038_02203fc0.rects[2].bottom = 0x24;
    storage::data_ov038_02203fc0.rects[2].right  = 0xFA;
    __register_global_object(&data_ov038_02204070, func_ov038_02202308, &data_ov038_02203fd8);

    data_ov038_02203cc0.rect.left   = 0x68;
    data_ov038_02203cc0.rect.top    = 0x80;
    data_ov038_02203cc0.rect.bottom = 0xA8;
    data_ov038_02203cc0.rect.right  = 0x90;
    __register_global_object(&data_ov038_02203d58[0], func_ov038_02202308, &data_ov038_02204008);

    Rect *row1   = &data_ov038_02203d58[1];
    row1->left   = 0x48;
    row1->top    = 0x20;
    row1->bottom = 0x48;
    row1->right  = 0x70;
    __register_global_object(row1, func_ov038_02202308, &data_ov038_02203fe4);

    Rect *row2   = &data_ov038_02203d58[2];
    row2->left   = 0x18;
    row2->top    = 0x78;
    row2->bottom = 0xA0;
    row2->right  = 0x40;
    __register_global_object(row2, func_ov038_02202308, &data_ov038_02204038);

    Rect *row3   = &data_ov038_02203d58[3];
    row3->left   = 0xAB;
    row3->top    = 0x43;
    row3->bottom = 0x6B;
    row3->right  = 0xD3;
    __register_global_object(row3, func_ov038_02202308, &data_ov038_02203ffc);

    Rect *row4   = &data_ov038_02203d58[4];
    row4->left   = 0xC8;
    row4->top    = 8;
    row4->bottom = 0x30;
    row4->right  = 0xF0;
    __register_global_object(row4, func_ov038_02202308, &data_ov038_02204044);
}
}
