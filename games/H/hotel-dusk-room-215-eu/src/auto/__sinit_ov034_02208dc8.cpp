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
    Node nodes[6];
    /* 0x48 */ Rect rects[6];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov034_022026a8(Rect *self);
extern Node data_ov034_022093e0;
extern Node data_ov034_022093ec;
extern Node data_ov034_022093f8;
extern Node data_ov034_02209404;
extern Node data_ov034_02209410;
extern Node data_ov034_0220941c;
extern Rect data_ov034_02209428;
extern Rect data_ov034_02209438;
extern Rect data_ov034_02209448;
extern Rect data_ov034_02209458;
extern Rect data_ov034_02209468;
extern Rect data_ov034_02209478;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov034_022093e0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov034_02208dc8(void) {
    storage::data_ov034_022093e0.rects[2].left   = 0;
    storage::data_ov034_022093e0.rects[2].top    = 0;
    storage::data_ov034_022093e0.rects[2].bottom = 0x20;
    storage::data_ov034_022093e0.rects[2].right  = 0x20;
    __register_global_object(&data_ov034_02209448, func_ov034_022026a8, &data_ov034_02209410);

    storage::data_ov034_022093e0.rects[3].left   = 0x10;
    storage::data_ov034_022093e0.rects[3].top    = 0x96;
    storage::data_ov034_022093e0.rects[3].bottom = 0xBF;
    storage::data_ov034_022093e0.rects[3].right  = 0x3F;
    __register_global_object(&data_ov034_02209458, func_ov034_022026a8, &data_ov034_022093f8);

    storage::data_ov034_022093e0.rects[4].left   = 0xE;
    storage::data_ov034_022093e0.rects[4].top    = 0x4F;
    storage::data_ov034_022093e0.rects[4].bottom = 0x6F;
    storage::data_ov034_022093e0.rects[4].right  = 0x2E;
    __register_global_object(&data_ov034_02209468, func_ov034_022026a8, &data_ov034_0220941c);

    storage::data_ov034_022093e0.rects[5].left   = 0x50;
    storage::data_ov034_022093e0.rects[5].top    = 0x20;
    storage::data_ov034_022093e0.rects[5].bottom = 0x40;
    storage::data_ov034_022093e0.rects[5].right  = 0x70;
    __register_global_object(&data_ov034_02209478, func_ov034_022026a8, &data_ov034_022093ec);

    storage::data_ov034_022093e0.rects[0].left   = 0x2C;
    storage::data_ov034_022093e0.rects[0].top    = 0xD;
    storage::data_ov034_022093e0.rects[0].bottom = 0x9B;
    storage::data_ov034_022093e0.rects[0].right  = 0x59;
    __register_global_object(&data_ov034_02209428, func_ov034_022026a8, &data_ov034_022093e0);

    storage::data_ov034_022093e0.rects[1].left   = 0x69;
    storage::data_ov034_022093e0.rects[1].top    = 0x90;
    storage::data_ov034_022093e0.rects[1].bottom = 0xAA;
    storage::data_ov034_022093e0.rects[1].right  = 0xA0;
    __register_global_object(&data_ov034_02209438, func_ov034_022026a8, &data_ov034_02209404);
}
}
