#include "m2c.h"

extern "C" {
void func_0209a8f0(void *);
void func_0209a8f4(void *, const void *);
void func_0209a908(void *);
void func_0209a90c(void *);
void *func_0209a918(void *, const void *);
void func_0209a970(void *, f32, f32, f32);
void func_0209aa9c(void *, f32);
void func_0209aad0(void *, f32);
void func_0209ab04(void *, f32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_0209a8f0(this);
    }
    Matrix(const Matrix &other) {
        func_0209a8f4(this, &other);
    }
    ~Matrix() {
        func_0209a908(this);
    }
    Matrix &operator=(const Matrix &other) {
        func_0209a918(this, &other);
        return *this;
    }
    void Identity() {
        func_0209a90c(this);
    }
    void Translate(f32 x, f32 y, f32 z) {
        func_0209a970(this, x, y, z);
    }
    void RotateX(f32 angle) {
        func_0209aa9c(this, angle);
    }
    void RotateY(f32 angle) {
        func_0209aad0(this, angle);
    }
    void RotateZ(f32 angle) {
        func_0209ab04(this, angle);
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
Matrix func_0209a948(const Matrix &, const Matrix &);
void func_ov040_022009b8(Obj *);
void func_ov040_02200c60(Obj *, Matrix, s16, s32, s32);
void func_ov040_02201b4c(Obj *, s32, s32);
s32 func_020849f0(void *, s32, s16, s32, s32, s32);
extern u8 data_020fe9bc[];
extern u8 data_ov040_022025a0;
}

extern "C" void func_ov040_02200a68(Obj *arg0) {
    Matrix world;
    Matrix unused;
    Matrix move;
    Matrix rotate;
    s16 i;

    func_ov040_022009b8(arg0);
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
            world = func_0209a948(world, rotate);
        }

        f32 *pos = &arg0->pos[i * 3];
        move.Identity();
        move.Translate(pos[0], pos[1], pos[2]);
        world = func_0209a948(world, move);
        func_020849f0(data_020fe9bc, 1, 0, 0, 0, -1);
        if (data_ov040_022025a0 != 0 && arg0->alpha > 0) {
            func_ov040_02200c60(arg0, world, i, arg0->alpha, 0);
        }
    }
    func_ov040_02201b4c(arg0, 6, 7);
}
