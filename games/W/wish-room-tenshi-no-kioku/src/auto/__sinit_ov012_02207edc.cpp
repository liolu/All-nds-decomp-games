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
void func_ov012_02207a14(Rect *self);
extern Node data_ov012_02208420;
extern Node data_ov012_0220842c;
extern Node data_ov012_02208438;
extern Node data_ov012_02208444;
extern Node data_ov012_02208450;
extern Node data_ov012_0220845c;
extern Node data_ov012_02208468;
extern Rect data_ov012_022080d4;
extern Rect data_ov012_022080e4;
extern Rect data_ov012_022080f4;
extern Rect data_ov012_02208104;
extern Rect data_ov012_02208114;
extern Rect data_ov012_02208124;
extern Rect data_ov012_02208474;
extern Statics2 data_ov012_022080a0;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov012_02208420;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov012_02207edc(void) {
    storage::data_ov012_02208420.rect.left   = 0xE4;
    storage::data_ov012_02208420.rect.top    = 0;
    storage::data_ov012_02208420.rect.bottom = 0x20;
    storage::data_ov012_02208420.rect.right  = 0xFC;
    __register_global_object(&data_ov012_02208474, func_ov012_02207a14, &data_ov012_02208420);

    data_ov012_022080a0.rects[0].left   = 0x62;
    data_ov012_022080a0.rects[0].top    = 0x55;
    data_ov012_022080a0.rects[0].bottom = 0x6A;
    data_ov012_022080a0.rects[0].right  = 0x9E;
    __register_global_object(&data_ov012_022080d4, func_ov012_02207a14, &data_ov012_02208468);

    data_ov012_022080a0.rects[1].left   = 0;
    data_ov012_022080a0.rects[1].top    = 4;
    data_ov012_022080a0.rects[1].bottom = 0x1B;
    data_ov012_022080a0.rects[1].right  = 0x1F;
    __register_global_object(&data_ov012_022080e4, func_ov012_02207a14, &data_ov012_0220842c);

    data_ov012_022080a0.rects[2].left   = 9;
    data_ov012_022080a0.rects[2].top    = 7;
    data_ov012_022080a0.rects[2].bottom = 0x19;
    data_ov012_022080a0.rects[2].right  = 0x16;
    __register_global_object(&data_ov012_022080f4, func_ov012_02207a14, &data_ov012_02208438);

    data_ov012_022080a0.rects[3].left   = 4;
    data_ov012_022080a0.rects[3].top    = 6;
    data_ov012_022080a0.rects[3].bottom = 0x18;
    data_ov012_022080a0.rects[3].right  = 0x1B;
    __register_global_object(&data_ov012_02208104, func_ov012_02207a14, &data_ov012_02208450);

    data_ov012_022080a0.rects[4].left   = 0x58;
    data_ov012_022080a0.rects[4].top    = 0x58;
    data_ov012_022080a0.rects[4].bottom = 0x68;
    data_ov012_022080a0.rects[4].right  = 0xA8;
    __register_global_object(&data_ov012_02208114, func_ov012_02207a14, &data_ov012_0220845c);

    data_ov012_022080a0.rects[5].left   = 0x58;
    data_ov012_022080a0.rects[5].top    = 0x58;
    data_ov012_022080a0.rects[5].bottom = 0x68;
    data_ov012_022080a0.rects[5].right  = 0xA8;
    __register_global_object(&data_ov012_02208124, func_ov012_02207a14, &data_ov012_02208444);
}
}
