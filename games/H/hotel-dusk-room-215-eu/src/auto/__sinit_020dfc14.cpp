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
    Node nodes[8];
    /* 0x60 */ Rect rects[8];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200eab0(Rect *self);
extern Node data_021f82c4;
extern Node data_021f82d0;
extern Node data_021f82dc;
extern Node data_021f82e8;
extern Node data_021f82f4;
extern Node data_021f8300;
extern Node data_021f830c;
extern Node data_021f8318;
extern Rect data_021f8324;
extern Rect data_021f8334;
extern Rect data_021f8344;
extern Rect data_021f8354;
extern Rect data_021f8364;
extern Rect data_021f8374;
extern Rect data_021f8384;
extern Rect data_021f8394;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f82c4;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dfc14(void) {
    storage::data_021f82c4.rects[2].left   = 0x24;
    storage::data_021f82c4.rects[2].top    = 0xA8;
    storage::data_021f82c4.rects[2].bottom = 0xB4;
    storage::data_021f82c4.rects[2].right  = 0x41;
    __register_global_object(&data_021f8344, func_0200eab0, &data_021f82d0);

    storage::data_021f82c4.rects[4].left   = 0x45;
    storage::data_021f82c4.rects[4].top    = 0xAA;
    storage::data_021f82c4.rects[4].bottom = 0xB6;
    storage::data_021f82c4.rects[4].right  = 0x76;
    __register_global_object(&data_021f8364, func_0200eab0, &data_021f82f4);

    storage::data_021f82c4.rects[5].left   = 0x79;
    storage::data_021f82c4.rects[5].top    = 0xAD;
    storage::data_021f82c4.rects[5].bottom = 0xB9;
    storage::data_021f82c4.rects[5].right  = 0xA6;
    __register_global_object(&data_021f8374, func_0200eab0, &data_021f82e8);

    storage::data_021f82c4.rects[7].left   = 0xAA;
    storage::data_021f82c4.rects[7].top    = 0xAE;
    storage::data_021f82c4.rects[7].bottom = 0xBB;
    storage::data_021f82c4.rects[7].right  = 0xC4;
    __register_global_object(&data_021f8394, func_0200eab0, &data_021f830c);

    storage::data_021f82c4.rects[0].left   = 0xC7;
    storage::data_021f82c4.rects[0].top    = 0xB0;
    storage::data_021f82c4.rects[0].bottom = 0xBB;
    storage::data_021f82c4.rects[0].right  = 0xDF;
    __register_global_object(&data_021f8324, func_0200eab0, &data_021f8300);

    storage::data_021f82c4.rects[1].left   = 0xA0;
    storage::data_021f82c4.rects[1].top    = 0x80;
    storage::data_021f82c4.rects[1].bottom = 0x9C;
    storage::data_021f82c4.rects[1].right  = 0x100;
    __register_global_object(&data_021f8334, func_0200eab0, &data_021f82c4);

    storage::data_021f82c4.rects[3].left   = 0x30;
    storage::data_021f82c4.rects[3].top    = 0x18;
    storage::data_021f82c4.rects[3].bottom = 0x90;
    storage::data_021f82c4.rects[3].right  = 0x88;
    __register_global_object(&data_021f8354, func_0200eab0, &data_021f82dc);

    storage::data_021f82c4.rects[6].left   = 0xA0;
    storage::data_021f82c4.rects[6].top    = 8;
    storage::data_021f82c4.rects[6].bottom = 0x78;
    storage::data_021f82c4.rects[6].right  = 0xF0;
    __register_global_object(&data_021f8384, func_0200eab0, &data_021f8318);
}
}
