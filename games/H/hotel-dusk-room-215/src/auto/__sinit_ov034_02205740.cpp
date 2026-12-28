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
void func_ov034_021ff178(Rect *self);
extern Node data_ov034_02205d60;
extern Node data_ov034_02205d6c;
extern Node data_ov034_02205d78;
extern Node data_ov034_02205d84;
extern Node data_ov034_02205d90;
extern Node data_ov034_02205d9c;
extern Rect data_ov034_02205da8;
extern Rect data_ov034_02205db8;
extern Rect data_ov034_02205dc8;
extern Rect data_ov034_02205dd8;
extern Rect data_ov034_02205de8;
extern Rect data_ov034_02205df8;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov034_02205d60;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov034_02205740(void) {
    storage::data_ov034_02205d60.rects[2].left   = 0;
    storage::data_ov034_02205d60.rects[2].top    = 0;
    storage::data_ov034_02205d60.rects[2].bottom = 0x20;
    storage::data_ov034_02205d60.rects[2].right  = 0x20;
    __register_global_object(&data_ov034_02205dc8, func_ov034_021ff178, &data_ov034_02205d90);

    storage::data_ov034_02205d60.rects[3].left   = 0x10;
    storage::data_ov034_02205d60.rects[3].top    = 0x96;
    storage::data_ov034_02205d60.rects[3].bottom = 0xBF;
    storage::data_ov034_02205d60.rects[3].right  = 0x3F;
    __register_global_object(&data_ov034_02205dd8, func_ov034_021ff178, &data_ov034_02205d78);

    storage::data_ov034_02205d60.rects[4].left   = 0xE;
    storage::data_ov034_02205d60.rects[4].top    = 0x4F;
    storage::data_ov034_02205d60.rects[4].bottom = 0x6F;
    storage::data_ov034_02205d60.rects[4].right  = 0x2E;
    __register_global_object(&data_ov034_02205de8, func_ov034_021ff178, &data_ov034_02205d9c);

    storage::data_ov034_02205d60.rects[5].left   = 0x50;
    storage::data_ov034_02205d60.rects[5].top    = 0x20;
    storage::data_ov034_02205d60.rects[5].bottom = 0x40;
    storage::data_ov034_02205d60.rects[5].right  = 0x70;
    __register_global_object(&data_ov034_02205df8, func_ov034_021ff178, &data_ov034_02205d6c);

    storage::data_ov034_02205d60.rects[0].left   = 0x2C;
    storage::data_ov034_02205d60.rects[0].top    = 0xD;
    storage::data_ov034_02205d60.rects[0].bottom = 0x9B;
    storage::data_ov034_02205d60.rects[0].right  = 0x59;
    __register_global_object(&data_ov034_02205da8, func_ov034_021ff178, &data_ov034_02205d60);

    storage::data_ov034_02205d60.rects[1].left   = 0x69;
    storage::data_ov034_02205d60.rects[1].top    = 0x90;
    storage::data_ov034_02205d60.rects[1].bottom = 0xAA;
    storage::data_ov034_02205d60.rects[1].right  = 0xA0;
    __register_global_object(&data_ov034_02205db8, func_ov034_021ff178, &data_ov034_02205d84);
}
}
