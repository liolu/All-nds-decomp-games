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
    Node nodes[4];
    /* 0x30 */ Rect rect;
};

struct Statics2 {
    u8 unk_00[0x24];
    /* 0x24 */ Rect rects[4];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov041_02201874(Rect *self);
extern Node data_ov041_02202820;
extern Node data_ov041_0220282c;
extern Node data_ov041_02202844;
extern Node data_ov041_02202838;
extern Rect data_ov041_02202574;
extern Rect data_ov041_02202554;
extern Rect data_ov041_02202564;
extern Rect data_ov041_02202850;
extern Statics2 data_ov041_02202520;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov041_02202820;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov041_02202408(void) {
    storage::data_ov041_02202820.rect.left   = 0x51;
    storage::data_ov041_02202820.rect.top    = 0x93;
    storage::data_ov041_02202820.rect.bottom = 0xB4;
    storage::data_ov041_02202820.rect.right  = 0x71;
    __register_global_object(&data_ov041_02202850, func_ov041_02201874, &data_ov041_02202838);

    data_ov041_02202520.rects[2].left   = 0x10;
    data_ov041_02202520.rects[2].top    = 0x90;
    data_ov041_02202520.rects[2].bottom = 0xB0;
    data_ov041_02202520.rects[2].right  = 0x20;
    __register_global_object(&data_ov041_02202564, func_ov041_02201874, &data_ov041_02202820);

    data_ov041_02202520.rects[3].left   = 0x40;
    data_ov041_02202520.rects[3].top    = 0x90;
    data_ov041_02202520.rects[3].bottom = 0xB0;
    data_ov041_02202520.rects[3].right  = 0x50;
    __register_global_object(&data_ov041_02202574, func_ov041_02201874, &data_ov041_0220282c);

    data_ov041_02202520.rects[1].left   = 0x18;
    data_ov041_02202520.rects[1].top    = 0x90;
    data_ov041_02202520.rects[1].bottom = 0xB8;
    data_ov041_02202520.rects[1].right  = 0x48;
    __register_global_object(&data_ov041_02202554, func_ov041_02201874, &data_ov041_02202844);
}
}
