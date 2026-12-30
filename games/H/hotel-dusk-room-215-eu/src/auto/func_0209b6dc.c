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

void func_0209b5b4();
void func_0209b5e0();
void func_0209b628();
s32 func_0209b670();
void func_0209b684();
void func_0209b6c0();
void func_0209b958();
void func_0209ba04();
void func_0209ba1c();
void func_0209ba68();
void func_0209baa0();
void func_0209bb1c();
s32 func_0209bbd8();
s32 func_020bf074();

s32 func_0209b6dc(Vec2 *a0, Vec2 *a1, Vec2 *b0, Vec2 *b1, Vec2 *out) {
    Line a;
    Line b;
    s32 det;

    func_0209b5b4(&a);
    func_0209b5b4(&b);
    func_0209b628(&a, a0, a1);
    func_0209b628(&b, b0, b1);
    if (func_0209b670(&a, &b) != 0) {
        Vec2 dir;
        Vec2 diff;
        func_0209b6c0(&dir, &a);
        func_0209ba68(&diff, b0, a0);
        func_0209bb1c(&diff);
        if (func_0209bbd8(&dir, &diff) != 0) {
            func_0209ba04(&diff);
            func_0209ba04(&dir);
            func_0209b5e0(&b);
            func_0209b5e0(&a);
            return 2;
        } else {
            Vec2 back;
            s32 same;
            func_0209baa0(&back, &diff);
            same = func_0209bbd8(&dir, &back);
            func_0209ba04(&back);
            if (same != 0) {
                func_0209ba04(&diff);
                func_0209ba04(&dir);
                func_0209b5e0(&b);
                func_0209b5e0(&a);
                return 2;
            }
        }
        func_0209ba04(&diff);
        func_0209ba04(&dir);
        func_0209b5e0(&b);
        func_0209b5e0(&a);
        return 0;
    }
    if (a.dir.x == 0) {
        func_0209b958(&a, &b);
    }
    det = FxMul(b.dir.x, a.dir.y) - FxMul(b.dir.y, a.dir.x);
    if (det == 0) {
        func_0209b5e0(&b);
        func_0209b5e0(&a);
        return 0;
    }
    {
        Vec2 hit;
        s32 t = func_020bf074(b.pos.x - a.pos.x, a.dir.x);
        s32 s = func_020bf074(FxMul(b.pos.y - a.pos.y - FxMul(t, a.dir.y), a.dir.x), det);
        func_0209b684(&hit, &a, func_020bf074(b.pos.x + FxMul(s, b.dir.x) - a.pos.x, a.dir.x));
        func_0209ba1c(out, &hit);
        func_0209ba04(&hit);
    }
    func_0209b5e0(&b);
    func_0209b5e0(&a);
    return 1;
}
