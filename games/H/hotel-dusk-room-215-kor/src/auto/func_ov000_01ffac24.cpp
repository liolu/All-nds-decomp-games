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
void func_0209a8f0(Matrix *);
void func_0209a908(Matrix *);
void func_0209a90c(Matrix *);
void func_0209a930(Matrix *, Matrix *);
void func_0209aa78(Matrix *, s32, s32, s32);
void func_0209ab5c(Matrix *, s32, s32, s32, s32);
void func_0209ac78(Matrix *, s32, s32, s32);
void func_020bd86c(Matrix *, Matrix *, Matrix *);
}

struct Matrix {
    s32 m[16];

    Matrix() {
        func_0209a8f0(this);
    }
    ~Matrix() {
        func_0209a908(this);
    }
};

struct Joint {
    s32 local[16];
    s32 world[16];
    s32 unk_80[17];
};

extern "C" void func_ov000_01ffac24(s32 index, Joint *joints, Vec3 pos, Vec3 scale, Quat *rot) {
    Matrix translation;
    Matrix rotation;
    Matrix scaling;
    Joint *joint;

    func_0209a90c(&translation);
    func_0209a90c(&rotation);
    func_0209a90c(&scaling);
    func_0209aa78(&translation, pos.x, pos.y, pos.z);
    func_0209ac78(&scaling, scale.x, scale.y, scale.z);
    func_0209ab5c(&rotation, rot->x, rot->y, rot->z, rot->w);
    joint = &joints[index];
    func_0209a90c((Matrix *) joint->local);
    func_0209a930((Matrix *) joint->local, &scaling);
    func_020bd86c(&rotation, (Matrix *) joint->world, (Matrix *) joint->world);
    func_0209a930((Matrix *) joint->local, &translation);
}
