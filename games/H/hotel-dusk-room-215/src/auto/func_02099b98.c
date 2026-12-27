#include "m2c.h"

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

typedef struct {
    s32 unk_00;
    s32 x;
    s32 y;
} Vec2;

typedef struct {
    s32 unk_00;
    Vec2 pos;
    Vec2 dir;
} Line;

void func_02099a70();
void func_02099a9c();
void func_02099ae4();
s32 func_02099b2c();
void func_02099b40();
void func_02099b7c();
void func_02099e14();
void func_02099ec0();
void func_02099ed8();
void func_02099f24();
void func_02099f5c();
void func_02099fd8();
s32 func_0209a094();
s32 func_020bcfd0();

s32 func_02099b98(Vec2 *a0, Vec2 *a1, Vec2 *b0, Vec2 *b1, Vec2 *out) {
    Line a;
    Line b;
    s32 det;

    func_02099a70(&a);
    func_02099a70(&b);
    func_02099ae4(&a, a0, a1);
    func_02099ae4(&b, b0, b1);
    if (func_02099b2c(&a, &b) != 0) {
        Vec2 dir;
        Vec2 diff;
        func_02099b7c(&dir, &a);
        func_02099f24(&diff, b0, a0);
        func_02099fd8(&diff);
        if (func_0209a094(&dir, &diff) != 0) {
            func_02099ec0(&diff);
            func_02099ec0(&dir);
            func_02099a9c(&b);
            func_02099a9c(&a);
            return 2;
        } else {
            Vec2 back;
            s32 same;
            func_02099f5c(&back, &diff);
            same = func_0209a094(&dir, &back);
            func_02099ec0(&back);
            if (same != 0) {
                func_02099ec0(&diff);
                func_02099ec0(&dir);
                func_02099a9c(&b);
                func_02099a9c(&a);
                return 2;
            }
        }
        func_02099ec0(&diff);
        func_02099ec0(&dir);
        func_02099a9c(&b);
        func_02099a9c(&a);
        return 0;
    }
    if (a.dir.x == 0) {
        func_02099e14(&a, &b);
    }
    det = FxMul(b.dir.x, a.dir.y) - FxMul(b.dir.y, a.dir.x);
    if (det == 0) {
        func_02099a9c(&b);
        func_02099a9c(&a);
        return 0;
    }
    {
        Vec2 hit;
        s32 t = func_020bcfd0(b.pos.x - a.pos.x, a.dir.x);
        s32 s = func_020bcfd0(FxMul(b.pos.y - a.pos.y - FxMul(t, a.dir.y), a.dir.x), det);
        func_02099b40(&hit, &a, func_020bcfd0(b.pos.x + FxMul(s, b.dir.x) - a.pos.x, a.dir.x));
        func_02099ed8(out, &hit);
        func_02099ec0(&hit);
    }
    func_02099a9c(&b);
    func_02099a9c(&a);
    return 1;
}
