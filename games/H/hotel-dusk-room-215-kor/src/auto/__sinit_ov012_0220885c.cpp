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
    Node nodes[7];
    /* 0x54 */ Rect rect;
};

struct Statics2 {
    u8 unk_00[0xc];
    /* 0xc */ Rect rects[6];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_ov012_02208d40;
extern Node data_ov012_02208d4c;
extern Node data_ov012_02208d58;
extern Node data_ov012_02208d70;
extern Node data_ov012_02208d7c;
extern Node data_ov012_02208d40;
extern Node data_ov012_02208d64;
extern Node data_ov012_02208d88;
extern Rect data_ov012_02208a2c;
extern Rect data_ov012_02208a3c;
extern Rect data_ov012_02208a4c;
extern Rect data_ov012_02208a5c;
extern Rect data_ov012_02208a6c;
extern Rect data_ov012_02208a7c;
extern Rect data_ov012_02208d94;
extern Statics2 data_ov012_02208a20;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov012_02208d40;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov012_0220885c(void) {
    storage::data_ov012_02208d40.rect.left   = 0xE4;
    storage::data_ov012_02208d40.rect.top    = 0;
    storage::data_ov012_02208d40.rect.bottom = 0x20;
    storage::data_ov012_02208d40.rect.right  = 0xFC;
    __register_global_object(&data_ov012_02208d94, func_0200e9d0, &data_ov012_02208d7c);

    data_ov012_02208a20.rects[0].left   = 0x62;
    data_ov012_02208a20.rects[0].top    = 0x55;
    data_ov012_02208a20.rects[0].bottom = 0x6A;
    data_ov012_02208a20.rects[0].right  = 0x9E;
    __register_global_object(&data_ov012_02208a2c, func_0200e9d0, &data_ov012_02208d88);

    data_ov012_02208a20.rects[1].left   = 0;
    data_ov012_02208a20.rects[1].top    = 4;
    data_ov012_02208a20.rects[1].bottom = 0x1B;
    data_ov012_02208a20.rects[1].right  = 0x1F;
    __register_global_object(&data_ov012_02208a3c, func_0200e9d0, &data_ov012_02208d4c);

    data_ov012_02208a20.rects[2].left   = 9;
    data_ov012_02208a20.rects[2].top    = 7;
    data_ov012_02208a20.rects[2].bottom = 0x19;
    data_ov012_02208a20.rects[2].right  = 0x16;
    __register_global_object(&data_ov012_02208a4c, func_0200e9d0, &data_ov012_02208d58);

    data_ov012_02208a20.rects[3].left   = 4;
    data_ov012_02208a20.rects[3].top    = 6;
    data_ov012_02208a20.rects[3].bottom = 0x18;
    data_ov012_02208a20.rects[3].right  = 0x1B;
    __register_global_object(&data_ov012_02208a5c, func_0200e9d0, &data_ov012_02208d40);

    data_ov012_02208a20.rects[4].left   = 0x58;
    data_ov012_02208a20.rects[4].top    = 0x58;
    data_ov012_02208a20.rects[4].bottom = 0x68;
    data_ov012_02208a20.rects[4].right  = 0xA8;
    __register_global_object(&data_ov012_02208a6c, func_0200e9d0, &data_ov012_02208d64);

    data_ov012_02208a20.rects[5].left   = 0x58;
    data_ov012_02208a20.rects[5].top    = 0x58;
    data_ov012_02208a20.rects[5].bottom = 0x68;
    data_ov012_02208a20.rects[5].right  = 0xA8;
    __register_global_object(&data_ov012_02208a7c, func_0200e9d0, &data_ov012_02208d70);
}
}
