#include "m2c.h"
struct P {
    s32 a;
    s32 b;
};
struct T {
    struct P p[5];
};
extern const struct T data_021847e4;
void func_0202f61c(s32 i, s32 *a, s32 *b) {
    struct T t = data_021847e4;
    *a         = t.p[i].a;
    *b         = t.p[i].b;
}
