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
    f32 scaleY;
    f32 scaleX;
    Node node;
    /* 0x14 */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern f32 data_ov004_02204aa0[];
extern Statics data_ov004_02204c40;
extern Node data_ov004_02204c48;
extern Rect data_ov004_02204c54;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_022049f0(void) {
    data_ov004_02204c40.rect.left   = 0xE0;
    data_ov004_02204c40.rect.top    = 0;
    data_ov004_02204c40.rect.bottom = 0x20;
    data_ov004_02204c40.rect.right  = 0x100;
    __register_global_object(&data_ov004_02204c54, func_0200e9d0, &data_ov004_02204c48);

    data_ov004_02204c40.scaleX = 16.0f * data_ov004_02204aa0[1] / 256.0f;
    data_ov004_02204c40.scaleY = 16.0f * data_ov004_02204aa0[2] / 192.0f;
}
}
