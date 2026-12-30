#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Quat {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
};

struct Matrix;

extern "C" {
void func_0209a98c(Matrix *);
void func_0209a9a4(Matrix *);
void func_0209a9a8(Matrix *);
void func_0209a9cc(Matrix *, Matrix *);
void func_0209ab14(Matrix *, s32, s32, s32);
void func_0209abf8(Matrix *, s32, s32, s32, s32);
void func_0209ad14(Matrix *, s32, s32, s32);
void func_020be9ec(Matrix *, Matrix *, Matrix *);
}

struct Matrix {
    s32 m[16];

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
};

struct Joint {
    s32 local[16];
    s32 world[16];
    s32 unk_80[17];
};

extern "C" void func_ov000_01ffaa24(s32 index, Joint *joints, Vec3 pos, Vec3 scale, Quat *rot) {
    Matrix translation;
    Matrix rotation;
    Matrix scaling;
    Joint *joint;

    func_0209a9a8(&translation);
    func_0209a9a8(&rotation);
    func_0209a9a8(&scaling);
    func_0209ab14(&translation, pos.x, pos.y, pos.z);
    func_0209ad14(&scaling, scale.x, scale.y, scale.z);
    func_0209abf8(&rotation, rot->x, rot->y, rot->z, rot->w);
    joint = &joints[index];
    func_0209a9a8((Matrix *) joint->local);
    func_0209a9cc((Matrix *) joint->local, &scaling);
    func_020be9ec(&rotation, (Matrix *) joint->world, (Matrix *) joint->world);
    func_0209a9cc((Matrix *) joint->local, &translation);
}
