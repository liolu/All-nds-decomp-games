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

void func_0208aabc(Camera *);
Mtx44 *func_0208b030(Camera *);
s32 func_020bf074(s32, s32);
void func_020be398(Mtx43 *);
void func_020be83c(Mtx43 *, Mtx43 *, s32, s32, s32);
s32 func_02098d00(void *);
void func_020c1230(Vec3 *, Vec3 *, Vec3 *, s32, s32);
void *func_02085ac0(void *, s32, s16);
void func_020c0ca8(Mtx43 *);
void func_020c0cc4(Mtx44 *);
void func_020854e4(void *, s32, s16, s32, s32, s32);
void func_0204f5c0(Obj *, void *, s16, s16, u16, s16, s16);
extern const Vec3 data_020e3efc;
extern const Vec3 data_020e3f08;
extern const Vec3 data_020e3f14;
extern s32 data_02101a58[];
extern s32 data_02107b98[];

void func_02050114(Obj *self, s32 which, s32 id, s32 alpha, s16 x, s16 y, u16 color, s16 depth, u8 ortho) {
    Camera *camera = 0;
    void *texture;

    if (self->view != NULL) {
        camera = &self->view->camera;
    }
    if (camera == NULL) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_0208aabc(camera);
    Mtx44 projection = *func_0208b030(camera);
    Mtx43 matrix;
    s32 fov = camera->fov;

    if (ortho) {
        s32 scale = func_020bf074(0x19A, 0x224E);

        func_020be398(&matrix);
        func_020be83c(&matrix, &matrix, 0x1000, fov, 0x1000);
        func_020be83c(&matrix, &matrix, scale, scale, 0x1000);
        Vec3 eye    = data_020e3efc;
        Vec3 target = {0, 0, 0};
        Vec3 up1    = data_020e3f08;
        Vec3 up2    = data_020e3f14;

        if (func_02098d00(data_02107b98)) {
            func_020c1230(&eye, &up1, &target, 1, 0);
        } else {
            func_020c1230(&eye, &up2, &target, 1, 0);
        }
    }
    texture = func_02085ac0(data_02101a58, 1, which);
    if (texture == NULL) {
        return;
    }
    if (ortho) {
        func_020c0ca8(&matrix);
    } else {
        func_020c0cc4(&projection);
    }
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF7FFFU >> 16;
    *(volatile u32 *) 0x040004A4 = 0xC0 | (id << 24) | (alpha << 16);
    func_020854e4(data_02101a58, 1, which, 0, 0, -1);
    func_0204f5c0(self, texture, x, y, color, which, depth);
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
}
