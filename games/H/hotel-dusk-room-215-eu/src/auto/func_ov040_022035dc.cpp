#include "m2c.h"

extern "C" {
void func_0209a98c(void *);
void func_0209a990(void *, const void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
void *func_0209a9b4(void *, const void *);
void func_0209aa0c(void *, f32, f32, f32);
void func_0209ab38(void *, f32);
void func_0209ab6c(void *, f32);
void func_0209aba0(void *, f32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_0209a98c(this);
    }
    Matrix(const Matrix &other) {
        func_0209a990(this, &other);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
    Matrix &operator=(const Matrix &other) {
        func_0209a9b4(this, &other);
        return *this;
    }
    void Identity() {
        func_0209a9a8(this);
    }
    void Translate(f32 x, f32 y, f32 z) {
        func_0209aa0c(this, x, y, z);
    }
    void RotateX(f32 angle) {
        func_0209ab38(this, angle);
    }
    void RotateY(f32 angle) {
        func_0209ab6c(this, angle);
    }
    void RotateZ(f32 angle) {
        func_0209aba0(this, angle);
    }
};

struct Obj {
    u8 unk_000[0x442];
    s16 alpha;
    u8 unk_444[8];
    f32 pos[270];
    f32 kind[270];
    f32 rot[270];
};

extern "C" {
Matrix func_0209a9e4(const Matrix &, const Matrix &);
void func_ov040_0220352c(Obj *);
void func_ov040_022037d4(Obj *, Matrix, s16, s32, s32);
void func_ov040_022046c0(Obj *, s32, s32);
s32 func_020854e4(void *, s32, s16, s32, s32, s32);
extern u8 data_02101a58[];
extern u8 data_ov040_02205120;
}

extern "C" void func_ov040_022035dc(Obj *arg0) {
    Matrix world;
    Matrix unused;
    Matrix move;
    Matrix rotate;
    s16 i;

    func_ov040_0220352c(arg0);
    for (i = 0; i < 90; i++) {
        if (arg0->pos[i * 3 + 1] < -1.0f) {
            continue;
        }
        world.Identity();
        f32 *rot = &arg0->rot[i * 3];
        if (rot[0] != 0.0f) {
            rotate.Identity();
            rotate.RotateX(rot[0]);
            rotate.RotateY(rot[1]);
            rotate.RotateZ(rot[2]);
            world = func_0209a9e4(world, rotate);
        }

        f32 *pos = &arg0->pos[i * 3];
        move.Identity();
        move.Translate(pos[0], pos[1], pos[2]);
        world = func_0209a9e4(world, move);
        func_020854e4(data_02101a58, 1, 0, 0, 0, -1);
        if (data_ov040_02205120 != 0 && arg0->alpha > 0) {
            func_ov040_022037d4(arg0, world, i, arg0->alpha, 0);
        }
    }
    func_ov040_022046c0(arg0, 6, 7);
}
