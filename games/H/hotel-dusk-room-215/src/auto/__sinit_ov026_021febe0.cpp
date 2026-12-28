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
    u8 unk_00[4];
    Node nodes[5];
    /* 0x40 */ Rect rects[5];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov026_021feb3c(Rect *result, const Rect *a, const Rect *b);
void func_ov026_021fcbb8(Rect *self);
extern Statics data_ov026_021fefe0;
extern Node data_ov026_021fefe4;
extern Node data_ov026_021feff0;
extern Node data_ov026_021feffc;
extern Node data_ov026_021ff008;
extern Node data_ov026_021ff014;
extern Rect data_ov026_021ff020;
extern Rect data_ov026_021ff030;
extern Rect data_ov026_021ff040;
extern Rect data_ov026_021ff050;
extern Rect data_ov026_021ff060;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov026_021febe0(void) {
    data_ov026_021fefe0.rects[0].left   = 0xE0;
    data_ov026_021fefe0.rects[0].top    = 0;
    data_ov026_021fefe0.rects[0].bottom = 0x20;
    data_ov026_021fefe0.rects[0].right  = 0x100;
    __register_global_object(&data_ov026_021ff020, func_ov026_021fcbb8, &data_ov026_021fefe4);

    data_ov026_021fefe0.rects[1].left   = 0x70;
    data_ov026_021fefe0.rects[1].top    = 0x48;
    data_ov026_021fefe0.rects[1].bottom = 0x88;
    data_ov026_021fefe0.rects[1].right  = 0xA0;
    __register_global_object(&data_ov026_021ff030, func_ov026_021fcbb8, &data_ov026_021ff008);

    data_ov026_021fefe0.rects[2].left   = 0x40;
    data_ov026_021fefe0.rects[2].top    = 0x2B;
    data_ov026_021fefe0.rects[2].bottom = 0xBE;
    data_ov026_021fefe0.rects[2].right  = 0x58;
    __register_global_object(&data_ov026_021ff040, func_ov026_021fcbb8, &data_ov026_021feff0);

    data_ov026_021fefe0.rects[3].left   = 0x40;
    data_ov026_021fefe0.rects[3].top    = 0;
    data_ov026_021fefe0.rects[3].bottom = 0x58;
    data_ov026_021fefe0.rects[3].right  = 0x70;
    __register_global_object(&data_ov026_021ff050, func_ov026_021fcbb8, &data_ov026_021feffc);

    func_ov026_021feb3c(&data_ov026_021ff060, &data_ov026_021ff050, &data_ov026_021ff040);
    __register_global_object(&data_ov026_021ff060, func_ov026_021fcbb8, &data_ov026_021ff014);
}
}
