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
void func_0200e9d0(Rect *self);
extern Node data_021f5224;
extern Node data_021f5230;
extern Node data_021f523c;
extern Node data_021f5248;
extern Node data_021f5254;
extern Node data_021f5260;
extern Node data_021f526c;
extern Node data_021f5278;
extern Rect data_021f5284;
extern Rect data_021f5294;
extern Rect data_021f52a4;
extern Rect data_021f52b4;
extern Rect data_021f52c4;
extern Rect data_021f52d4;
extern Rect data_021f52e4;
extern Rect data_021f52f4;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f5224;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020ddec0(void) {
    storage::data_021f5224.rects[2].left   = 0x24;
    storage::data_021f5224.rects[2].top    = 0xA8;
    storage::data_021f5224.rects[2].bottom = 0xB4;
    storage::data_021f5224.rects[2].right  = 0x41;
    __register_global_object(&data_021f52a4, func_0200e9d0, &data_021f5230);

    storage::data_021f5224.rects[4].left   = 0x45;
    storage::data_021f5224.rects[4].top    = 0xAA;
    storage::data_021f5224.rects[4].bottom = 0xB6;
    storage::data_021f5224.rects[4].right  = 0x76;
    __register_global_object(&data_021f52c4, func_0200e9d0, &data_021f5254);

    storage::data_021f5224.rects[5].left   = 0x79;
    storage::data_021f5224.rects[5].top    = 0xAD;
    storage::data_021f5224.rects[5].bottom = 0xB9;
    storage::data_021f5224.rects[5].right  = 0xA6;
    __register_global_object(&data_021f52d4, func_0200e9d0, &data_021f5248);

    storage::data_021f5224.rects[7].left   = 0xAA;
    storage::data_021f5224.rects[7].top    = 0xAE;
    storage::data_021f5224.rects[7].bottom = 0xBB;
    storage::data_021f5224.rects[7].right  = 0xC4;
    __register_global_object(&data_021f52f4, func_0200e9d0, &data_021f526c);

    storage::data_021f5224.rects[0].left   = 0xC7;
    storage::data_021f5224.rects[0].top    = 0xB0;
    storage::data_021f5224.rects[0].bottom = 0xBB;
    storage::data_021f5224.rects[0].right  = 0xDF;
    __register_global_object(&data_021f5284, func_0200e9d0, &data_021f5260);

    storage::data_021f5224.rects[1].left   = 0xA0;
    storage::data_021f5224.rects[1].top    = 0x80;
    storage::data_021f5224.rects[1].bottom = 0x9C;
    storage::data_021f5224.rects[1].right  = 0x100;
    __register_global_object(&data_021f5294, func_0200e9d0, &data_021f5224);

    storage::data_021f5224.rects[3].left   = 0x30;
    storage::data_021f5224.rects[3].top    = 0x18;
    storage::data_021f5224.rects[3].bottom = 0x90;
    storage::data_021f5224.rects[3].right  = 0x88;
    __register_global_object(&data_021f52b4, func_0200e9d0, &data_021f523c);

    storage::data_021f5224.rects[6].left   = 0xA0;
    storage::data_021f5224.rects[6].top    = 8;
    storage::data_021f5224.rects[6].bottom = 0x78;
    storage::data_021f5224.rects[6].right  = 0xF0;
    __register_global_object(&data_021f52e4, func_0200e9d0, &data_021f5278);
}
}
