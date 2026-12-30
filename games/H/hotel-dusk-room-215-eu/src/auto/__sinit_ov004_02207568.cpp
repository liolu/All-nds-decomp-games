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
void func_ov004_02207484(Rect *self);
extern f32 data_ov004_02207620[];
extern Statics data_ov004_02207820;
extern Node data_ov004_02207828;
extern Rect data_ov004_02207834;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_02207568(void) {
    data_ov004_02207820.rect.left   = 0xE0;
    data_ov004_02207820.rect.top    = 0;
    data_ov004_02207820.rect.bottom = 0x20;
    data_ov004_02207820.rect.right  = 0x100;
    __register_global_object(&data_ov004_02207834, func_ov004_02207484, &data_ov004_02207828);

    data_ov004_02207820.scaleX = 16.0f * data_ov004_02207620[1] / 256.0f;
    data_ov004_02207820.scaleY = 16.0f * data_ov004_02207620[2] / 192.0f;
}
}
