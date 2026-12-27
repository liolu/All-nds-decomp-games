#include "m2c.h"
extern s32 data_02193bc8, data_02193c00;
struct B {
    s32 *vt;
};
struct A {
    s32 *vt;
    struct B b;
};
struct A *func_020a305c(struct A *a) {
    struct B *b = &a->b;
    a->vt       = &data_02193bc8;
    if (b != 0) {
        b->vt = &data_02193c00;
    }
    return a;
}
