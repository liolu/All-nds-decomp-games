#include "m2c.h"

extern "C" {

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 m[4][4];
} Mtx44;
typedef struct {
    s32 m[4][3];
} Mtx43;

struct Camera {
    u8 unk_00[0x18];
    s32 fov;
};
struct View {
    s32 unk_00[2];
    Camera camera;
};
struct Obj {
    u8 unk_0000[0x448];
    View *view;
};

void func_020896f8(Camera *);
Mtx44 *func_02089c6c(Camera *);
s32 func_020bd2bc(s32, s32);
void func_020bc5e0(Mtx43 *);
void func_020bca84(Mtx43 *, Mtx43 *, s32, s32, s32);
s32 func_02097358(void *);
void func_020bf478(Vec3 *, Vec3 *, Vec3 *, s32, s32);
void *func_020846fc(void *, s32, s16);
void func_020beef0(Mtx43 *);
void func_020bef0c(Mtx44 *);
void func_02084120(void *, s32, s16, s32, s32, s32);
void func_0204edd8(Obj *, void *, s16, s16, u16, s16, s16);
extern const Vec3 data_020e1798;
extern const Vec3 data_020e17a4;
extern const Vec3 data_020e17b0;
extern s32 data_020fea78[];
extern s32 data_02104738[];

void func_0204f92c(Obj *self, s32 which, s32 id, s32 alpha, s16 x, s16 y, u16 color, s16 depth, u8 ortho) {
    Camera *camera = 0;
    void *texture;

    if (self->view != NULL) {
        camera = &self->view->camera;
    }
    if (camera == NULL) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_020896f8(camera);
    Mtx44 projection = *func_02089c6c(camera);
    Mtx43 matrix;
    s32 fov = camera->fov;

    if (ortho) {
        s32 scale = func_020bd2bc(0x19A, 0x224E);

        func_020bc5e0(&matrix);
        func_020bca84(&matrix, &matrix, 0x1000, fov, 0x1000);
        func_020bca84(&matrix, &matrix, scale, scale, 0x1000);
        Vec3 eye    = data_020e1798;
        Vec3 target = {0, 0, 0};
        Vec3 up1    = data_020e17a4;
        Vec3 up2    = data_020e17b0;

        if (func_02097358(data_02104738)) {
            func_020bf478(&eye, &up1, &target, 1, 0);
        } else {
            func_020bf478(&eye, &up2, &target, 1, 0);
        }
    }
    texture = func_020846fc(data_020fea78, 1, which);
    if (texture == NULL) {
        return;
    }
    if (ortho) {
        func_020beef0(&matrix);
    } else {
        func_020bef0c(&projection);
    }
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF7FFFU >> 16;
    *(volatile u32 *) 0x040004A4 = 0xC0 | (id << 24) | (alpha << 16);
    func_02084120(data_020fea78, 1, which, 0, 0, -1);
    func_0204edd8(self, texture, x, y, color, which, depth);
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
}
