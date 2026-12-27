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
void func_02098e48(Matrix *);
void func_02098e60(Matrix *);
void func_02098e64(Matrix *);
void func_02098e88(Matrix *, Matrix *);
void func_02098fd0(Matrix *, s32, s32, s32);
void func_020990b4(Matrix *, s32, s32, s32, s32);
void func_020991d0(Matrix *, s32, s32, s32);
void func_020bc948(Matrix *, Matrix *, Matrix *);
}

struct Matrix {
    s32 m[16];

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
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

    func_02098e64(&translation);
    func_02098e64(&rotation);
    func_02098e64(&scaling);
    func_02098fd0(&translation, pos.x, pos.y, pos.z);
    func_020991d0(&scaling, scale.x, scale.y, scale.z);
    func_020990b4(&rotation, rot->x, rot->y, rot->z, rot->w);
    joint = &joints[index];
    func_02098e64((Matrix *) joint->local);
    func_02098e88((Matrix *) joint->local, &scaling);
    func_020bc948(&rotation, (Matrix *) joint->world, (Matrix *) joint->world);
    func_02098e88((Matrix *) joint->local, &translation);
}
