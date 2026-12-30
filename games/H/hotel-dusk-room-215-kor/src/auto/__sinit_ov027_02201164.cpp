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
    Node nodes[4];
    /* 0x30 */ Rect rects[4];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_ov027_02201440;
extern Node data_ov027_0220144c;
extern Node data_ov027_02201458;
extern Node data_ov027_02201464;
extern Rect data_ov027_02201470;
extern Rect data_ov027_02201480;
extern Rect data_ov027_02201490;
extern Rect data_ov027_022014a0;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov027_02201440;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov027_02201164(void) {
    storage::data_ov027_02201440.rects[0].left   = 0xE0;
    storage::data_ov027_02201440.rects[0].top    = 0x50;
    storage::data_ov027_02201440.rects[0].bottom = 0x70;
    storage::data_ov027_02201440.rects[0].right  = 0x100;
    __register_global_object(&data_ov027_02201470, func_0200e9d0, &data_ov027_02201464);

    storage::data_ov027_02201440.rects[1].left   = 0xDC;
    storage::data_ov027_02201440.rects[1].top    = 0xAA;
    storage::data_ov027_02201440.rects[1].bottom = 0xBF;
    storage::data_ov027_02201440.rects[1].right  = 0xFB;
    __register_global_object(&data_ov027_02201480, func_0200e9d0, &data_ov027_02201458);

    storage::data_ov027_02201440.rects[2].left   = 0x11;
    storage::data_ov027_02201440.rects[2].top    = 3;
    storage::data_ov027_02201440.rects[2].bottom = 0xBC;
    storage::data_ov027_02201440.rects[2].right  = 0xB4;
    __register_global_object(&data_ov027_02201490, func_0200e9d0, &data_ov027_0220144c);

    storage::data_ov027_02201440.rects[3].left   = 0xD2;
    storage::data_ov027_02201440.rects[3].top    = 0xA;
    storage::data_ov027_02201440.rects[3].bottom = 0x32;
    storage::data_ov027_02201440.rects[3].right  = 0xFA;
    __register_global_object(&data_ov027_022014a0, func_0200e9d0, &data_ov027_02201440);
}
}
