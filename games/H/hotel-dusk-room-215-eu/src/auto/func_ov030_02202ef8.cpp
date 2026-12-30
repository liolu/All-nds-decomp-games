#include "m2c.h"

struct Sprite;
extern "C" void func_0208c904(Sprite *);

struct Mtx;
extern "C" void func_0209a98c(Mtx *);
extern "C" void func_0209a990(Mtx *, const Mtx *);
extern "C" void func_0209a9a4(Mtx *);

struct Mtx {
    s32 m[16];
    Mtx() {
        func_0209a98c(this);
    }
    Mtx(const Mtx &o) {
        func_0209a990(this, &o);
    }
    ~Mtx() {
        func_0209a9a4(this);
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
        func_0208c904(this);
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
void func_020854e4(void *, s32, s32, s32, s32, s32);
void func_0209a9a8(Mtx *);
void func_0209a9cc(Mtx *, Mtx *);
void func_0209aa0c(Mtx *, f32, f32, f32);
void func_0209ac0c(Mtx *, f32, f32, f32);
void func_ov030_02202e48(Obj *);
void func_ov030_02203104(Obj *, Mtx, s32, s32, s32);
void func_ov030_02203478(Obj *, Mtx);
void func_ov030_022040e4(Obj *, s32, s32, Sprite, Mtx *);
extern M2C_UNK data_02101a58;

void func_ov030_02202ef8(Obj *arg0) {
    Mtx mtx;
    Mtx move;
    s16 i;

    func_ov030_02202e48(arg0);
    for (i = 0; i < 26; i++) {
        f32 *pos  = &arg0->pos[i * 3];
        f32 *size = &arg0->size[i * 3];

        func_0209a9a8(&mtx);
        func_0209a9a8(&move);
        func_0209aa0c(&move, pos[0], pos[1], pos[2]);
        func_0209ac0c(&mtx, size[0], size[1], size[2]);
        func_0209a9cc(&mtx, &move);
        func_020854e4(&data_02101a58, 1, 0, 0, 0, -1);
        if (i == 9) {
            func_ov030_02203104(arg0, mtx, i, 0x1F, 0);
        } else if (arg0->step > 0) {
            func_ov030_02203104(arg0, mtx, i, arg0->step, i + 1);
        }
    }
    func_0209a9a8(&mtx);
    func_ov030_022040e4(arg0, 1, 0, arg0->sprite, &mtx);
    func_0209a9a8(&mtx);
    func_ov030_02203478(arg0, mtx);
}
}
