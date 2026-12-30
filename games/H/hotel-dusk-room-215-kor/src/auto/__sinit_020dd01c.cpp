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
    u8 unk_00[0x8];
    /* 0x18 */ Rect rect;
};

struct Statics2 {
    Node nodes[3];
    /* 0x24 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_021f4d14;
extern Node data_021f4d20;
extern Node data_021f4d2c;
extern Rect data_020ee574;
extern Rect data_021f4d38;
extern Rect data_021f4d48;
extern Statics1 data_020ee56c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics2 data_021f4d14;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd01c(void) {
    data_020ee56c.rect.left   = 4;
    data_020ee56c.rect.top    = 4;
    data_020ee56c.rect.bottom = 0x24;
    data_020ee56c.rect.right  = 0x20;
    __register_global_object(&data_020ee574, func_0200e9d0, &data_021f4d20);

    storage::data_021f4d14.rects[0].left   = 0xDC;
    storage::data_021f4d14.rects[0].top    = 4;
    storage::data_021f4d14.rects[0].bottom = 0x24;
    storage::data_021f4d14.rects[0].right  = 0xFB;
    __register_global_object(&data_021f4d38, func_0200e9d0, &data_021f4d2c);

    storage::data_021f4d14.rects[1].left   = 0xDC;
    storage::data_021f4d14.rects[1].top    = 0x9C;
    storage::data_021f4d14.rects[1].bottom = 0xBB;
    storage::data_021f4d14.rects[1].right  = 0xFB;
    __register_global_object(&data_021f4d48, func_0200e9d0, &data_021f4d14);
}
}
