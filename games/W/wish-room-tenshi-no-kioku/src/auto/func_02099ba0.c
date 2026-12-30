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

void func_02099a78();
void func_02099aa4();
void func_02099aec();
s32 func_02099b34();
void func_02099b48();
void func_02099b84();
void func_02099e1c();
void func_02099ec8();
void func_02099ee0();
void func_02099f2c();
void func_02099f64();
void func_02099fe0();
s32 func_0209a09c();
s32 func_020bd2bc();

s32 func_02099ba0(Vec2 *a0, Vec2 *a1, Vec2 *b0, Vec2 *b1, Vec2 *out) {
    Line a;
    Line b;
    s32 det;

    func_02099a78(&a);
    func_02099a78(&b);
    func_02099aec(&a, a0, a1);
    func_02099aec(&b, b0, b1);
    if (func_02099b34(&a, &b) != 0) {
        Vec2 dir;
        Vec2 diff;
        func_02099b84(&dir, &a);
        func_02099f2c(&diff, b0, a0);
        func_02099fe0(&diff);
        if (func_0209a09c(&dir, &diff) != 0) {
            func_02099ec8(&diff);
            func_02099ec8(&dir);
            func_02099aa4(&b);
            func_02099aa4(&a);
            return 2;
        } else {
            Vec2 back;
            s32 same;
            func_02099f64(&back, &diff);
            same = func_0209a09c(&dir, &back);
            func_02099ec8(&back);
            if (same != 0) {
                func_02099ec8(&diff);
                func_02099ec8(&dir);
                func_02099aa4(&b);
                func_02099aa4(&a);
                return 2;
            }
        }
        func_02099ec8(&diff);
        func_02099ec8(&dir);
        func_02099aa4(&b);
        func_02099aa4(&a);
        return 0;
    }
    if (a.dir.x == 0) {
        func_02099e1c(&a, &b);
    }
    det = FxMul(b.dir.x, a.dir.y) - FxMul(b.dir.y, a.dir.x);
    if (det == 0) {
        func_02099aa4(&b);
        func_02099aa4(&a);
        return 0;
    }
    {
        Vec2 hit;
        s32 t = func_020bd2bc(b.pos.x - a.pos.x, a.dir.x);
        s32 s = func_020bd2bc(FxMul(b.pos.y - a.pos.y - FxMul(t, a.dir.y), a.dir.x), det);
        func_02099b48(&hit, &a, func_020bd2bc(b.pos.x + FxMul(s, b.dir.x) - a.pos.x, a.dir.x));
        func_02099ee0(out, &hit);
        func_02099ec8(&hit);
    }
    func_02099aa4(&b);
    func_02099aa4(&a);
    return 1;
}
