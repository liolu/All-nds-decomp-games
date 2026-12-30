#include "m2c.h"

extern "C" {
void func_02098e50(void *);
void func_02098e54(void *, const void *);
void func_02098e68(void *);
void func_02098e6c(void *);
void *func_02098e78(void *, const void *);
void func_02098ed0(void *, f32, f32, f32);
void func_02098ffc(void *, f32);
void func_02099030(void *, f32);
void func_02099064(void *, f32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_02098e50(this);
    }
    Matrix(const Matrix &other) {
        func_02098e54(this, &other);
    }
    ~Matrix() {
        func_02098e68(this);
    }
    Matrix &operator=(const Matrix &other) {
        func_02098e78(this, &other);
        return *this;
    }
    void Identity() {
        func_02098e6c(this);
    }
    void Translate(f32 x, f32 y, f32 z) {
        func_02098ed0(this, x, y, z);
    }
    void RotateX(f32 angle) {
        func_02098ffc(this, angle);
    }
    void RotateY(f32 angle) {
        func_02099030(this, angle);
    }
    void RotateZ(f32 angle) {
        func_02099064(this, angle);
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
Matrix func_02098ea8(const Matrix &, const Matrix &);
void func_ov040_02200068(Obj *);
void func_ov040_02200310(Obj *, Matrix, s16, s32, s32);
void func_ov040_022011fc(Obj *, s32, s32);
s32 func_02084120(void *, s32, s16, s32, s32, s32);
extern u8 data_020fea78[];
extern u8 data_ov040_02201c60;
}

extern "C" void func_ov040_02200118(Obj *arg0) {
    Matrix world;
    Matrix unused;
    Matrix move;
    Matrix rotate;
    s16 i;

    func_ov040_02200068(arg0);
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
            world = func_02098ea8(world, rotate);
        }

        f32 *pos = &arg0->pos[i * 3];
        move.Identity();
        move.Translate(pos[0], pos[1], pos[2]);
        world = func_02098ea8(world, move);
        func_02084120(data_020fea78, 1, 0, 0, 0, -1);
        if (data_ov040_02201c60 != 0 && arg0->alpha > 0) {
            func_ov040_02200310(arg0, world, i, arg0->alpha, 0);
        }
    }
    func_ov040_022011fc(arg0, 6, 7);
}
