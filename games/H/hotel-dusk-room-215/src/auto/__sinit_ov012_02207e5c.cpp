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
    u8 unk_00[0x34];
    /* 0x34 */ Rect rects[6];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov012_02207994(Rect *self);
extern Node data_ov012_022083a0;
extern Node data_ov012_022083ac;
extern Node data_ov012_022083b8;
extern Node data_ov012_022083c4;
extern Node data_ov012_022083d0;
extern Node data_ov012_022083dc;
extern Node data_ov012_022083e8;
extern Rect data_ov012_02208054;
extern Rect data_ov012_02208064;
extern Rect data_ov012_02208074;
extern Rect data_ov012_02208084;
extern Rect data_ov012_02208094;
extern Rect data_ov012_022080a4;
extern Rect data_ov012_022083f4;
extern Statics2 data_ov012_02208020;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov012_022083a0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov012_02207e5c(void) {
    storage::data_ov012_022083a0.rect.left   = 0xE4;
    storage::data_ov012_022083a0.rect.top    = 0;
    storage::data_ov012_022083a0.rect.bottom = 0x20;
    storage::data_ov012_022083a0.rect.right  = 0xFC;
    __register_global_object(&data_ov012_022083f4, func_ov012_02207994, &data_ov012_022083a0);

    data_ov012_02208020.rects[0].left   = 0x62;
    data_ov012_02208020.rects[0].top    = 0x55;
    data_ov012_02208020.rects[0].bottom = 0x6A;
    data_ov012_02208020.rects[0].right  = 0x9E;
    __register_global_object(&data_ov012_02208054, func_ov012_02207994, &data_ov012_022083e8);

    data_ov012_02208020.rects[1].left   = 0;
    data_ov012_02208020.rects[1].top    = 4;
    data_ov012_02208020.rects[1].bottom = 0x1B;
    data_ov012_02208020.rects[1].right  = 0x1F;
    __register_global_object(&data_ov012_02208064, func_ov012_02207994, &data_ov012_022083ac);

    data_ov012_02208020.rects[2].left   = 9;
    data_ov012_02208020.rects[2].top    = 7;
    data_ov012_02208020.rects[2].bottom = 0x19;
    data_ov012_02208020.rects[2].right  = 0x16;
    __register_global_object(&data_ov012_02208074, func_ov012_02207994, &data_ov012_022083b8);

    data_ov012_02208020.rects[3].left   = 4;
    data_ov012_02208020.rects[3].top    = 6;
    data_ov012_02208020.rects[3].bottom = 0x18;
    data_ov012_02208020.rects[3].right  = 0x1B;
    __register_global_object(&data_ov012_02208084, func_ov012_02207994, &data_ov012_022083d0);

    data_ov012_02208020.rects[4].left   = 0x58;
    data_ov012_02208020.rects[4].top    = 0x58;
    data_ov012_02208020.rects[4].bottom = 0x68;
    data_ov012_02208020.rects[4].right  = 0xA8;
    __register_global_object(&data_ov012_02208094, func_ov012_02207994, &data_ov012_022083dc);

    data_ov012_02208020.rects[5].left   = 0x58;
    data_ov012_02208020.rects[5].top    = 0x58;
    data_ov012_02208020.rects[5].bottom = 0x68;
    data_ov012_02208020.rects[5].right  = 0xA8;
    __register_global_object(&data_ov012_022080a4, func_ov012_02207994, &data_ov012_022083c4);
}
}
