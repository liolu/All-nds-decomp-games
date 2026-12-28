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
void func_ov038_021fed64(Rect *self);
extern Node data_ov038_022009e0;
extern Node data_ov038_022009ec;
extern Node data_ov038_022009f8;
extern Node data_ov038_02200a04;
extern Node data_ov038_02200a10;
extern Node data_ov038_02200a1c;
extern Node data_ov038_02200a28;
extern Node data_ov038_02200a34;
extern Node data_ov038_02200a40;
extern Node data_ov038_02200a4c;
extern Node data_ov038_02200a58;
extern Node data_ov038_02200a64;
extern Rect data_ov038_02200798[5];
extern Rect data_ov038_02200a70;
extern Rect data_ov038_02200a80;
extern Rect data_ov038_02200a90;
extern Rect data_ov038_02200aa0;
extern Rect data_ov038_02200ab0;
extern Rect data_ov038_02200ac0;
extern Rect data_ov038_02200ad0;
extern Statics2 data_ov038_02200700;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov038_022009e0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov038_02200428(void) {
    storage::data_ov038_022009e0.rects[3].left   = 0;
    storage::data_ov038_022009e0.rects[3].top    = 0x50;
    storage::data_ov038_022009e0.rects[3].bottom = 0x70;
    storage::data_ov038_022009e0.rects[3].right  = 0x20;
    __register_global_object(&data_ov038_02200aa0, func_ov038_021fed64, &data_ov038_02200a10);

    storage::data_ov038_022009e0.rects[4].left   = 0xE0;
    storage::data_ov038_022009e0.rects[4].top    = 0x50;
    storage::data_ov038_022009e0.rects[4].bottom = 0x70;
    storage::data_ov038_022009e0.rects[4].right  = 0x100;
    __register_global_object(&data_ov038_02200ab0, func_ov038_021fed64, &data_ov038_02200a40);

    storage::data_ov038_022009e0.rects[5].left   = 0x70;
    storage::data_ov038_022009e0.rects[5].top    = 0;
    storage::data_ov038_022009e0.rects[5].bottom = 0x20;
    storage::data_ov038_022009e0.rects[5].right  = 0x90;
    __register_global_object(&data_ov038_02200ac0, func_ov038_021fed64, &data_ov038_02200a34);

    storage::data_ov038_022009e0.rects[6].left   = 0x70;
    storage::data_ov038_022009e0.rects[6].top    = 0xA0;
    storage::data_ov038_022009e0.rects[6].bottom = 0xC0;
    storage::data_ov038_022009e0.rects[6].right  = 0x90;
    __register_global_object(&data_ov038_02200ad0, func_ov038_021fed64, &data_ov038_02200a4c);

    storage::data_ov038_022009e0.rects[0].left   = 0xE0;
    storage::data_ov038_022009e0.rects[0].top    = 0x10;
    storage::data_ov038_022009e0.rects[0].bottom = 0x30;
    storage::data_ov038_022009e0.rects[0].right  = 0x100;
    __register_global_object(&data_ov038_02200a70, func_ov038_021fed64, &data_ov038_022009e0);

    storage::data_ov038_022009e0.rects[1].left   = 0xC0;
    storage::data_ov038_022009e0.rects[1].top    = 0x10;
    storage::data_ov038_022009e0.rects[1].bottom = 0x30;
    storage::data_ov038_022009e0.rects[1].right  = 0xE0;
    __register_global_object(&data_ov038_02200a80, func_ov038_021fed64, &data_ov038_022009ec);

    storage::data_ov038_022009e0.rects[2].left   = 0xE2;
    storage::data_ov038_022009e0.rects[2].top    = 4;
    storage::data_ov038_022009e0.rects[2].bottom = 0x24;
    storage::data_ov038_022009e0.rects[2].right  = 0xFA;
    __register_global_object(&data_ov038_02200a90, func_ov038_021fed64, &data_ov038_022009f8);

    data_ov038_02200700.rect.left   = 0x68;
    data_ov038_02200700.rect.top    = 0x80;
    data_ov038_02200700.rect.bottom = 0xA8;
    data_ov038_02200700.rect.right  = 0x90;
    __register_global_object(&data_ov038_02200798[0], func_ov038_021fed64, &data_ov038_02200a28);

    Rect *row1   = &data_ov038_02200798[1];
    row1->left   = 0x48;
    row1->top    = 0x20;
    row1->bottom = 0x48;
    row1->right  = 0x70;
    __register_global_object(row1, func_ov038_021fed64, &data_ov038_02200a04);

    Rect *row2   = &data_ov038_02200798[2];
    row2->left   = 0x18;
    row2->top    = 0x78;
    row2->bottom = 0xA0;
    row2->right  = 0x40;
    __register_global_object(row2, func_ov038_021fed64, &data_ov038_02200a58);

    Rect *row3   = &data_ov038_02200798[3];
    row3->left   = 0xAB;
    row3->top    = 0x43;
    row3->bottom = 0x6B;
    row3->right  = 0xD3;
    __register_global_object(row3, func_ov038_021fed64, &data_ov038_02200a1c);

    Rect *row4   = &data_ov038_02200798[4];
    row4->left   = 0xC8;
    row4->top    = 8;
    row4->bottom = 0x30;
    row4->right  = 0xF0;
    __register_global_object(row4, func_ov038_021fed64, &data_ov038_02200a64);
}
}
