#include "m2c.h"
extern s32 data_02174c58, data_02174c90;
struct B {
    s32 *vt;
};
struct A {
    s32 *vt;
    struct B b;
};
struct A *func_0208ab68(struct A *a) {
    struct B *b = &a->b;
    a->vt       = &data_02174c58;
    if (b != 0) {
        b->vt = &data_02174c90;
    }
    return a;
}
