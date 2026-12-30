#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 name[0x20];
    Vec3 pos;
    f32 angle;
    s32 id;
    s32 enabled;
} Point;

typedef struct {
    u8 pad[0x40];
    s32 m[4][4];
} Camera;

void func_020d0878();
void func_020bd410();
void func_020be4d0();
s32 func_020be3b0();
void func_020be3ec();
f64 func_020d6504(f64);

void func_0209f2d4(void *self, Camera *camera, Point *out, s8 *name) {
    s32 mtx[4][3];
    Vec3 axis;
    Vec3 dir;
    Vec3 cross;
    s32 i;
    s32 j;
    s32 dot;
    f32 angle;

    func_020d0878(out, name);
    out->pos.x = camera->m[3][0];
    out->pos.y = camera->m[3][1];
    out->pos.z = camera->m[3][2];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            mtx[i][j] = camera->m[i][j];
        }
    }
    mtx[3][0] = 0;
    mtx[3][1] = 0;
    mtx[3][2] = 0;
    axis.x    = 0x1000;
    axis.y    = 0;
    axis.z    = 0;
    func_020bd410(&axis, mtx, &dir);
    dir.y = 0;
    func_020be4d0(&dir, &dir);
    dot = func_020be3b0(&axis, &dir);
    func_020be3ec(&axis, &dir, &cross);
    angle = func_020d6504((f32) dot / 4096.0f);
    if (cross.y < 0) {
        angle = 0.0f - angle;
    }
    out->angle = angle;
}
