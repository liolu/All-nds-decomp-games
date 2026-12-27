#include "m2c.h"
struct P {
    s32 a;
    s32 b;
};
struct T {
    struct P p[5];
};
extern const struct T data_0218c95c;
void func_020315b4(s32 i, s32 *a, s32 *b) {
    struct T t = data_0218c95c;
    *a         = t.p[i].a;
    *b         = t.p[i].b;
}
