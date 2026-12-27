#include "m2c.h"

struct Sprite;
extern "C" void func_0208b0f0(Sprite *);

struct Mtx;
extern "C" void func_02098e48(Mtx *);
extern "C" void func_02098e4c(Mtx *, const Mtx *);
extern "C" void func_02098e60(Mtx *);

struct Mtx {
    s32 m[16];
    Mtx() {
        func_02098e48(this);
    }
    Mtx(const Mtx &o) {
        func_02098e4c(this, &o);
    }
    ~Mtx() {
        func_02098e60(this);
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
        func_0208b0f0(this);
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
void func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_02098e64(Mtx *);
void func_02098e88(Mtx *, Mtx *);
void func_02098ec8(Mtx *, f32, f32, f32);
void func_020990c8(Mtx *, f32, f32, f32);
void func_ov030_021ff900(Obj *);
void func_ov030_021ffbbc(Obj *, Mtx, s32, s32, s32);
void func_ov030_021fff30(Obj *, Mtx);
void func_ov030_02200b9c(Obj *, s32, s32, Sprite, Mtx *);
extern M2C_UNK data_020fe578;

void func_ov030_021ff9b0(Obj *arg0) {
    Mtx mtx;
    Mtx move;
    s16 i;

    func_ov030_021ff900(arg0);
    for (i = 0; i < 26; i++) {
        f32 *pos  = &arg0->pos[i * 3];
        f32 *size = &arg0->size[i * 3];

        func_02098e64(&mtx);
        func_02098e64(&move);
        func_02098ec8(&move, pos[0], pos[1], pos[2]);
        func_020990c8(&mtx, size[0], size[1], size[2]);
        func_02098e88(&mtx, &move);
        func_02083cd0(&data_020fe578, 1, 0, 0, 0, -1);
        if (i == 9) {
            func_ov030_021ffbbc(arg0, mtx, i, 0x1F, 0);
        } else if (arg0->step > 0) {
            func_ov030_021ffbbc(arg0, mtx, i, arg0->step, i + 1);
        }
    }
    func_02098e64(&mtx);
    func_ov030_02200b9c(arg0, 1, 0, arg0->sprite, &mtx);
    func_02098e64(&mtx);
    func_ov030_021fff30(arg0, mtx);
}
}
