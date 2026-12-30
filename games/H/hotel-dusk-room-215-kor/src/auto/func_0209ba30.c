#include "m2c.h"

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

typedef struct {
    void *vtable;
    s32 x;
    s32 y;
} Vec2;

void func_0209b92c();

void func_0209ba30(Vec2 *out, Vec2 *v, s32 factor) {
    func_0209b92c(out);
    out->x = FxMul(v->x, factor);
    out->y = FxMul(v->y, factor);
}
