#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;

    void operator=(const Vec3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
};

struct Camera {
    u8 pad_000[0x1CC];
};

struct Self {
    u8 pad_000[6];
    s16 state;
    Camera camera;
    f32 height;
    Vec3 pos;
    Vec3 target;
    Vec3 offset;
    Vec3 up;
    u8 pad_208[0x124];
    s16 fov;
    s16 top;
    s16 bottom;
    s16 unk_332;
    s16 unk_334;
    s16 zoom;
};

extern "C" {
Vec3 func_01ff88d4(const Vec3 *a, const Vec3 *b);
Vec3 func_01ff896c(const Vec3 *a, s32 k);
void func_01ff8808(Vec3 *out, const Vec3 *v);
void func_020bd21c(const Vec3 *a, const Vec3 *b, Vec3 *out);
void func_020bd2fc(const Vec3 *a, const Vec3 *b, Vec3 *out);
void func_020bd074(const Vec3 *a, Vec3 *out);
void func_0208928c(Camera *camera, const Vec3 *v);
void func_02089254(Camera *camera, const Vec3 *v);
void func_02089270(Camera *camera, const Vec3 *v);
void func_02088fec(Camera *camera, s32 fov, f32 aspect, f32 near, f32 far);
extern f32 data_020df9d4[];

void func_0202fed8(Self *self, s32 mode) {
    if (self->state == 0) {
        Vec3 pos    = self->pos;
        Vec3 offset = self->offset;
        Vec3 dir    = self->up;
        Vec3 front;
        Vec3 side;
        Vec3 eye;
        Vec3 target;
        Vec3 up;
        Vec3 eyeMove;
        Vec3 targetMove;

        s32 offsetY;

        front = dir;
        func_020bd074(&front, &front);
        func_020bd21c(&front, &offset, &side);
        func_020bd074(&side, &side);
        eye      = pos;
        up.x     = -dir.x;
        up.y     = -dir.y;
        up.z     = -dir.z;
        offsetY  = offset.y;
        target.x = pos.x + offset.x;
        target.z = pos.z + offset.z;
        target.y =
            pos.y + offsetY + (s32) (self->height > 0.0f ? 4096.0f * self->height + 0.5f : 4096.0f * self->height - 0.5f);
        eyeMove.x    = 0;
        eyeMove.y    = 0;
        eyeMove.z    = 0;
        targetMove.x = 0;
        targetMove.y = 0;
        targetMove.z = 0;
        if (mode == 1) {
            eyeMove    = func_01ff88d4(&func_01ff896c(&side, 0x14), &func_01ff896c(&front, 0x14));
            targetMove = func_01ff88d4(&func_01ff896c(&side, 0x1F), &func_01ff896c(&front, 0x1F));
        }
        func_01ff8808(&eye, &eyeMove);
        func_01ff8808(&target, &targetMove);
        func_0208928c(&self->camera, &target);
        func_02089254(&self->camera, &eye);
        func_02089270(&self->camera, &up);
        func_02088fec(&self->camera, self->fov, (f32) (0xFF - (self->top + self->bottom)) / 191.0f, 0.1f,
                      data_020df9d4[self->zoom]);
    } else if (self->state == 1) {
        Vec3 eye    = self->pos;
        Vec3 target = self->target;
        Vec3 dir    = self->up;
        Vec3 up;
        Vec3 line;
        Vec3 front;
        Vec3 side;
        Vec3 eyeMove;
        Vec3 targetMove;

        up = dir;
        func_020bd2fc(&self->target, &self->pos, &line);
        func_020bd074(&line, &line);
        front.x = dir.x;
        front.y = dir.y;
        front.z = dir.z;
        func_020bd074(&front, &front);
        func_020bd21c(&front, &line, &side);
        func_020bd074(&side, &side);
        eyeMove.x    = 0;
        eyeMove.y    = 0;
        eyeMove.z    = 0;
        targetMove.x = 0;
        targetMove.y = 0;
        targetMove.z = 0;
        if (mode == 1) {
            eyeMove    = func_01ff88d4(&func_01ff896c(&side, 0x33), &func_01ff896c(&front, 0x33));
            targetMove = func_01ff88d4(&func_01ff896c(&side, 0x33), &func_01ff896c(&front, 0x33));
        }
        func_01ff8808(&eye, &eyeMove);
        func_01ff8808(&target, &targetMove);
        func_0208928c(&self->camera, &target);
        func_02089254(&self->camera, &eye);
        func_02089270(&self->camera, &up);
        func_02088fec(&self->camera, self->fov, (f32) (0xFF - (self->top + self->bottom)) / 191.0f, 0.1f,
                      data_020df9d4[self->zoom]);
    }
}
}
