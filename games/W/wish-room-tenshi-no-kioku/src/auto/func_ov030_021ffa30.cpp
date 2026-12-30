#include "m2c.h"

struct Sprite;
extern "C" void func_0208b1bc(Sprite *);

struct Mtx;
extern "C" void func_02098e50(Mtx *);
extern "C" void func_02098e54(Mtx *, const Mtx *);
extern "C" void func_02098e68(Mtx *);

struct Mtx {
    s32 m[16];
    Mtx() {
        func_02098e50(this);
    }
    Mtx(const Mtx &o) {
        func_02098e54(this, &o);
    }
    ~Mtx() {
        func_02098e68(this);
    }
};
struct Sprite {
    s32 a, b, c, d, e;
    s16 f, g;
    s32 h, i;
    Sprite(const Sprite &o) :
        a(o.a),
        b(o.b),
        c(o.c),
        d(o.d),
        e(o.e),
        f(o.f),
        g(o.g),
        h(o.h),
        i(o.i) {}
    ~Sprite() {
        func_0208b1bc(this);
    }
};
struct Obj {
    s8 unk_000[0x43E];
    s16 step;
    s8 unk_440[8];
    f32 pos[78];
    f32 size[78];
    s8 unk_6B8[0xC0];
    Sprite sprite;
};

extern "C" {
void func_02084120(void *, s32, s32, s32, s32, s32);
void func_02098e6c(Mtx *);
void func_02098e90(Mtx *, Mtx *);
void func_02098ed0(Mtx *, f32, f32, f32);
void func_020990d0(Mtx *, f32, f32, f32);
void func_ov030_021ff980(Obj *);
void func_ov030_021ffc3c(Obj *, Mtx, s32, s32, s32);
void func_ov030_021fffb0(Obj *, Mtx);
void func_ov030_02200c1c(Obj *, s32, s32, Sprite, Mtx *);
extern M2C_UNK data_020fea78;

void func_ov030_021ffa30(Obj *arg0) {
    Mtx mtx;
    Mtx move;
    s16 i;

    func_ov030_021ff980(arg0);
    for (i = 0; i < 26; i++) {
        f32 *pos  = &arg0->pos[i * 3];
        f32 *size = &arg0->size[i * 3];

        func_02098e6c(&mtx);
        func_02098e6c(&move);
        func_02098ed0(&move, pos[0], pos[1], pos[2]);
        func_020990d0(&mtx, size[0], size[1], size[2]);
        func_02098e90(&mtx, &move);
        func_02084120(&data_020fea78, 1, 0, 0, 0, -1);
        if (i == 9) {
            func_ov030_021ffc3c(arg0, mtx, i, 0x1F, 0);
        } else if (arg0->step > 0) {
            func_ov030_021ffc3c(arg0, mtx, i, arg0->step, i + 1);
        }
    }
    func_02098e6c(&mtx);
    func_ov030_02200c1c(arg0, 1, 0, arg0->sprite, &mtx);
    func_02098e6c(&mtx);
    func_ov030_021fffb0(arg0, mtx);
}
}
