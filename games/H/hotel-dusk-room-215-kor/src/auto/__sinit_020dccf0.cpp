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
    u8 unk_00[0x18];
    /* 0x18 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_021f4c40;
extern Rect data_021f4c58;
extern Rect data_021f4c68;
extern Node data_021f4c4c;
}

namespace storage {
    extern "C" {
    extern Statics data_021f4c40;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dccf0(void) {
    storage::data_021f4c40.rects[0].left   = 0x70;
    storage::data_021f4c40.rects[0].top    = 0x40;
    storage::data_021f4c40.rects[0].bottom = 0x80;
    storage::data_021f4c40.rects[0].right  = 0x90;
    __register_global_object(&data_021f4c58, func_0200e9d0, &data_021f4c40);

    storage::data_021f4c40.rects[1].left   = 0x90;
    storage::data_021f4c40.rects[1].top    = 0x30;
    storage::data_021f4c40.rects[1].bottom = 0x90;
    storage::data_021f4c40.rects[1].right  = 0xB0;
    __register_global_object(&data_021f4c68, func_0200e9d0, &data_021f4c4c);
}
}
