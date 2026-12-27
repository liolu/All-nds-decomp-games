#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad_00[4];
    s16 kind;
    s16 unk_06;
    s16 viewLeft;
    s16 viewTop;
    s16 viewRight;
    s16 viewBottom;
    s32 fovSin;
    s32 fovCos;
    s32 aspect;
    s32 nearPlane;
    s32 farPlane;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    s32 orthoNear;
    s32 orthoFar;
    Vec3 eye;
    Vec3 up;
    Vec3 target;
    u8 pad_60[0xC];
    Mtx44 projection;
    s32 view[12];
} Obj;

void func_020bf324();
void func_020bf620();
void func_020bf18c();
s32 func_02097350();
void func_020892a8();
extern Vec3 data_020e1c88;
extern Vec3 data_020e1c94;
extern u8 data_021046b8[];

void func_020895f4(Obj *self) {
    *(volatile u32 *) 0x4000440 = 3;
    *(volatile u32 *) 0x4000454 = 0;
    *(volatile u32 *) 0x4000580 = self->viewLeft | self->viewTop << 8 | self->viewRight << 16 | self->viewBottom << 24;
    *(volatile u32 *) 0x4000440 = 0;
    if (self->kind == 0) {
        func_020bf324(self->top, self->bottom, self->left, self->right, self->orthoNear, self->orthoFar, 0x1000, 1,
                      &self->projection);
    } else if (self->kind == 1) {
        func_020bf620(self->fovSin, self->fovCos, self->aspect, self->nearPlane, self->farPlane, 0x1000, 1, &self->projection);
    }
    *(volatile u32 *) 0x400044C = 0;
    if (self->kind == 0) {
        Vec3 eye    = {0, 0, 0};
        Vec3 target = data_020e1c88;
        Vec3 up     = data_020e1c94;

        if (func_02097350(data_021046b8) != 0) {
            up.y = -up.y;
        }
        func_020bf18c(&eye, &up, &target, 1, 0);
        *(volatile u32 *) 0x4000440 = 2;
    } else if (self->kind == 1) {
        Vec3 up;

        *(volatile u32 *) 0x4000440 = 2;
        up                          = self->up;
        up.x                        = -up.x;
        up.y                        = -up.y;
        up.z                        = -up.z;
        if (func_02097350(data_021046b8) != 0) {
            func_020bf18c(&self->eye, &up, &self->target, 1, self->view);
        } else {
            func_020bf18c(&self->eye, &self->up, &self->target, 1, self->view);
        }
    }
    if (self->kind == 1) {
        func_020892a8(self);
    }
}
