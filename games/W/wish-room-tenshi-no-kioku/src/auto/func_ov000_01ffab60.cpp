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
void func_02098e50(Matrix *);
void func_02098e68(Matrix *);
void func_02098e6c(Matrix *);
void func_02098e90(Matrix *, Matrix *);
void func_02098fd8(Matrix *, s32, s32, s32);
void func_020990bc(Matrix *, s32, s32, s32, s32);
void func_020991d8(Matrix *, s32, s32, s32);
void func_020bcc34(Matrix *, Matrix *, Matrix *);
}

struct Matrix {
    s32 m[16];

    Matrix() {
        func_02098e50(this);
    }
    ~Matrix() {
        func_02098e68(this);
    }
};

struct Joint {
    s32 local[16];
    s32 world[16];
    s32 unk_80[17];
};

extern "C" void func_ov000_01ffab60(s32 index, Joint *joints, Vec3 pos, Vec3 scale, Quat *rot) {
    Matrix translation;
    Matrix rotation;
    Matrix scaling;
    Joint *joint;

    func_02098e6c(&translation);
    func_02098e6c(&rotation);
    func_02098e6c(&scaling);
    func_02098fd8(&translation, pos.x, pos.y, pos.z);
    func_020991d8(&scaling, scale.x, scale.y, scale.z);
    func_020990bc(&rotation, rot->x, rot->y, rot->z, rot->w);
    joint = &joints[index];
    func_02098e6c((Matrix *) joint->local);
    func_02098e90((Matrix *) joint->local, &scaling);
    func_020bcc34(&rotation, (Matrix *) joint->world, (Matrix *) joint->world);
    func_02098e90((Matrix *) joint->local, &translation);
}
