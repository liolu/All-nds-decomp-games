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

void func_020892a8(Camera *);
Mtx44 *func_0208981c(Camera *);
s32 func_020bcfd0(s32, s32);
void func_020bc2f4(Mtx43 *);
void func_020bc798(Mtx43 *, Mtx43 *, s32, s32, s32);
s32 func_02097350(void *);
void func_020bf18c(Vec3 *, Vec3 *, Vec3 *, s32, s32);
void *func_020842ac(void *, s32, s16);
void func_020bec04(Mtx43 *);
void func_020bec20(Mtx44 *);
void func_02083cd0(void *, s32, s16, s32, s32, s32);
void func_0204e958(Obj *, void *, s16, s16, u16, s16, s16);
extern const Vec3 data_020e13fc;
extern const Vec3 data_020e1408;
extern const Vec3 data_020e1414;
extern s32 data_020fe578[];
extern s32 data_021046b8[];

void func_0204f4ac(Obj *self, s32 which, s32 id, s32 alpha, s16 x, s16 y, u16 color, s16 depth, u8 ortho) {
    Camera *camera = 0;
    void *texture;

    if (self->view != NULL) {
        camera = &self->view->camera;
    }
    if (camera == NULL) {
        return;
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_020892a8(camera);
    Mtx44 projection = *func_0208981c(camera);
    Mtx43 matrix;
    s32 fov = camera->fov;

    if (ortho) {
        s32 scale = func_020bcfd0(0x19A, 0x224E);

        func_020bc2f4(&matrix);
        func_020bc798(&matrix, &matrix, 0x1000, fov, 0x1000);
        func_020bc798(&matrix, &matrix, scale, scale, 0x1000);
        Vec3 eye    = data_020e13fc;
        Vec3 target = {0, 0, 0};
        Vec3 up1    = data_020e1408;
        Vec3 up2    = data_020e1414;

        if (func_02097350(data_021046b8)) {
            func_020bf18c(&eye, &up1, &target, 1, 0);
        } else {
            func_020bf18c(&eye, &up2, &target, 1, 0);
        }
    }
    texture = func_020842ac(data_020fe578, 1, which);
    if (texture == NULL) {
        return;
    }
    if (ortho) {
        func_020bec04(&matrix);
    } else {
        func_020bec20(&projection);
    }
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF7FFFU >> 16;
    *(volatile u32 *) 0x040004A4 = 0xC0 | (id << 24) | (alpha << 16);
    func_02083cd0(data_020fe578, 1, which, 0, 0, -1);
    func_0204e958(self, texture, x, y, color, which, depth);
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
}
