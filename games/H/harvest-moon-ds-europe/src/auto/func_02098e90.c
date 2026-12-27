#include "m2c.h"
extern s32 data_02188af4, data_02188b2c;
struct B {
    s32 *vt;
};
struct A {
    s32 *vt;
    struct B b;
};
struct A *func_02098e90(struct A *a) {
    struct B *b = &a->b;
    a->vt       = &data_02188af4;
    if (b != 0) {
        b->vt = &data_02188b2c;
    }
    return a;
}
