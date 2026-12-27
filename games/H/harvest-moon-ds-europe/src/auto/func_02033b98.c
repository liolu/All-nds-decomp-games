#include "m2c.h"
struct P {
    s32 a;
    s32 b;
};
struct T {
    struct P p[5];
};
extern const struct T data_0214aaac;
void func_02033b98(s32 i, s32 *a, s32 *b) {
    struct T t = data_0214aaac;
    *a         = t.p[i].a;
    *b         = t.p[i].b;
}
