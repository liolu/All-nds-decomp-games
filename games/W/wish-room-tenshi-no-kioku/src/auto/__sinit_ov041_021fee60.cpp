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
    Node nodes[4];
    /* 0x30 */ Rect rect;
};

struct Statics2 {
    u8 unk_00[0x24];
    /* 0x24 */ Rect rects[4];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov041_021fe3ac(Rect *self);
extern Node data_ov041_021ff280;
extern Node data_ov041_021ff28c;
extern Node data_ov041_021ff2a4;
extern Node data_ov041_021ff298;
extern Rect data_ov041_021fefd4;
extern Rect data_ov041_021fefb4;
extern Rect data_ov041_021fefc4;
extern Rect data_ov041_021ff2b0;
extern Statics2 data_ov041_021fef80;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov041_021ff280;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov041_021fee60(void) {
    storage::data_ov041_021ff280.rect.left   = 0x51;
    storage::data_ov041_021ff280.rect.top    = 0x93;
    storage::data_ov041_021ff280.rect.bottom = 0xB4;
    storage::data_ov041_021ff280.rect.right  = 0x71;
    __register_global_object(&data_ov041_021ff2b0, func_ov041_021fe3ac, &data_ov041_021ff298);

    data_ov041_021fef80.rects[2].left   = 0x10;
    data_ov041_021fef80.rects[2].top    = 0x90;
    data_ov041_021fef80.rects[2].bottom = 0xB0;
    data_ov041_021fef80.rects[2].right  = 0x20;
    __register_global_object(&data_ov041_021fefc4, func_ov041_021fe3ac, &data_ov041_021ff280);

    data_ov041_021fef80.rects[3].left   = 0x40;
    data_ov041_021fef80.rects[3].top    = 0x90;
    data_ov041_021fef80.rects[3].bottom = 0xB0;
    data_ov041_021fef80.rects[3].right  = 0x50;
    __register_global_object(&data_ov041_021fefd4, func_ov041_021fe3ac, &data_ov041_021ff28c);

    data_ov041_021fef80.rects[1].left   = 0x18;
    data_ov041_021fef80.rects[1].top    = 0x90;
    data_ov041_021fef80.rects[1].bottom = 0xB8;
    data_ov041_021fef80.rects[1].right  = 0x48;
    __register_global_object(&data_ov041_021fefb4, func_ov041_021fe3ac, &data_ov041_021ff2a4);
}
}
