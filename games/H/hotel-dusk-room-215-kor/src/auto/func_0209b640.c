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

void func_0209b518();
void func_0209b544();
void func_0209b58c();
s32 func_0209b5d4();
void func_0209b5e8();
void func_0209b624();
void func_0209b8bc();
void func_0209b968();
void func_0209b980();
void func_0209b9cc();
void func_0209ba04();
void func_0209ba80();
s32 func_0209bb3c();
s32 func_020be224();

s32 func_0209b640(Vec2 *a0, Vec2 *a1, Vec2 *b0, Vec2 *b1, Vec2 *out) {
    Line a;
    Line b;
    s32 det;

    func_0209b518(&a);
    func_0209b518(&b);
    func_0209b58c(&a, a0, a1);
    func_0209b58c(&b, b0, b1);
    if (func_0209b5d4(&a, &b) != 0) {
        Vec2 dir;
        Vec2 diff;
        func_0209b624(&dir, &a);
        func_0209b9cc(&diff, b0, a0);
        func_0209ba80(&diff);
        if (func_0209bb3c(&dir, &diff) != 0) {
            func_0209b968(&diff);
            func_0209b968(&dir);
            func_0209b544(&b);
            func_0209b544(&a);
            return 2;
        } else {
            Vec2 back;
            s32 same;
            func_0209ba04(&back, &diff);
            same = func_0209bb3c(&dir, &back);
            func_0209b968(&back);
            if (same != 0) {
                func_0209b968(&diff);
                func_0209b968(&dir);
                func_0209b544(&b);
                func_0209b544(&a);
                return 2;
            }
        }
        func_0209b968(&diff);
        func_0209b968(&dir);
        func_0209b544(&b);
        func_0209b544(&a);
        return 0;
    }
    if (a.dir.x == 0) {
        func_0209b8bc(&a, &b);
    }
    det = FxMul(b.dir.x, a.dir.y) - FxMul(b.dir.y, a.dir.x);
    if (det == 0) {
        func_0209b544(&b);
        func_0209b544(&a);
        return 0;
    }
    {
        Vec2 hit;
        s32 t = func_020be224(b.pos.x - a.pos.x, a.dir.x);
        s32 s = func_020be224(FxMul(b.pos.y - a.pos.y - FxMul(t, a.dir.y), a.dir.x), det);
        func_0209b5e8(&hit, &a, func_020be224(b.pos.x + FxMul(s, b.dir.x) - a.pos.x, a.dir.x));
        func_0209b980(out, &hit);
        func_0209b968(&hit);
    }
    func_0209b544(&b);
    func_0209b544(&a);
    return 1;
}
