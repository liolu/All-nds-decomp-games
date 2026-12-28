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
    u8 unk_00[0x34];
    /* 0x34 */ Rect rects[3];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov041_021fe2f4(Rect *self);
extern Node data_ov041_021ff220;
extern Node data_ov041_021ff22c;
extern Node data_ov041_021ff238;
extern Node data_ov041_021ff244;
extern Rect data_ov041_021fef54;
extern Rect data_ov041_021fef64;
extern Rect data_ov041_021fef74;
extern Rect data_ov041_021ff250;
extern Statics2 data_ov041_021fef20;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics1 data_ov041_021ff220;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov041_021fee00(void) {
    storage::data_ov041_021ff220.rect.left   = 0x51;
    storage::data_ov041_021ff220.rect.top    = 0x93;
    storage::data_ov041_021ff220.rect.bottom = 0xB4;
    storage::data_ov041_021ff220.rect.right  = 0x71;
    __register_global_object(&data_ov041_021ff250, func_ov041_021fe2f4, &data_ov041_021ff244);

    data_ov041_021fef20.rects[2].left   = 0x10;
    data_ov041_021fef20.rects[2].top    = 0x90;
    data_ov041_021fef20.rects[2].bottom = 0xB0;
    data_ov041_021fef20.rects[2].right  = 0x20;
    __register_global_object(&data_ov041_021fef74, func_ov041_021fe2f4, &data_ov041_021ff22c);

    data_ov041_021fef20.rects[0].left   = 0x40;
    data_ov041_021fef20.rects[0].top    = 0x90;
    data_ov041_021fef20.rects[0].bottom = 0xB0;
    data_ov041_021fef20.rects[0].right  = 0x50;
    __register_global_object(&data_ov041_021fef54, func_ov041_021fe2f4, &data_ov041_021ff220);

    data_ov041_021fef20.rects[1].left   = 0x18;
    data_ov041_021fef20.rects[1].top    = 0x90;
    data_ov041_021fef20.rects[1].bottom = 0xB8;
    data_ov041_021fef20.rects[1].right  = 0x48;
    __register_global_object(&data_ov041_021fef64, func_ov041_021fe2f4, &data_ov041_021ff238);
}
}
