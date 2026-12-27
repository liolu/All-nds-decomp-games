#include "m2c.h"
struct P {
    s32 a;
    s32 b;
};
struct T {
    struct P p[5];
};
extern const struct T data_021555d0;
void func_02032d74(s32 i, s32 *a, s32 *b) {
    struct T t = data_021555d0;
    *a         = t.p[i].a;
    *b         = t.p[i].b;
}
