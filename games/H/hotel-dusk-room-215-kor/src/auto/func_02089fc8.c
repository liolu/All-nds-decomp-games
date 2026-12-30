#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 value;
} Fx;

typedef struct {
    u8 pad_00[0x10];
    Fx fovSin;
    Fx fovCos;
    Fx aspect;
    Fx nearPlane;
    u8 pad_20[0x1C];
    Vec3 eye;
    Vec3 up;
    Vec3 target;
    u8 pad_60[0x7C];
    Mtx44 view;
    Mtx44 world;
} Obj;

void func_020be37c();
void func_020be4d0();
s32 func_020be470();
f32 func_01ff8e98();
u16 func_01ff8068(f32);
void func_020bcb20();
void func_020bcb04();
void func_020bccac();
void func_020bca08();
void func_0209a7dc();
void func_0209a874();
void func_0209a8ac();
void func_0209a7e8();
void func_020bd6bc();
void func_020be348();
void func_020bd5b8();
void func_020bd5e4();
void func_020bd86c();
extern s16 data_020e377c[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_02089fc8(Obj *self) {
    Vec3 dir;
    Vec3 flat;
    Vec3 side;
    Vec3 forward;
    Mtx33 rotY;
    Mtx33 rotX;
    Mtx33 rot;
    Mtx44 scale;
    Mtx44 move;
    Vec3 offset;
    Vec3 pos;
    Fx distance;
    Fx ratio;
    Fx unused;
    Fx height;
    Fx width;
    Fx product;
    f32 yaw;
    f32 pitch;
    f32 circle;
    s32 length;
    s32 angle;

    func_020be37c(&self->target, &self->eye, &dir);
    func_020be4d0(&dir, &dir);
    flat.x = dir.x;
    flat.y = 0;
    flat.z = dir.z;
    length = func_020be470(&flat);
    func_020be4d0(&flat, &flat);
    side.x = 0;
    side.y = dir.y;
    side.z = length;
    func_020be4d0(&side, &side);
    forward.x = 0;
    forward.y = 0;
    forward.z = 0x1000;
    yaw       = func_01ff8e98(&forward, &flat);
    pitch     = func_01ff8e98(&forward, &side);
    circle    = 6.2831855f;
    while (yaw < 0.0f) {
        yaw += circle;
    }
    while (yaw > circle) {
        yaw -= circle;
    }
    while (pitch < 0.0f) {
        yaw += circle;
    }
    while (pitch > circle) {
        pitch -= circle;
    }
    angle = func_01ff8068(yaw) >> 4;
    func_020bcb20(&rotY, data_020e377c[(u32) (angle * 2)], data_020e377c[(u32) (angle * 2 + 1)]);
    angle = func_01ff8068(pitch) >> 4;
    func_020bcb04(&rotX, data_020e377c[(u32) (angle * 2)], data_020e377c[(u32) (angle * 2 + 1)]);
    func_020bccac(&rotX, &rotY, &rot);
    func_020bca08(&rot, &self->view);
    func_0209a7dc(&distance, &self->nearPlane);
    distance.value += 0xF;
    func_0209a874(&product, &distance, &self->fovSin);
    func_0209a8ac(&ratio, &product, &self->fovCos);
    func_0209a7e8(&product);
    func_0209a8ac(&unused, &distance, &self->fovCos);
    func_0209a7dc(&height, &ratio);
    func_0209a874(&width, &height, &self->aspect);
    func_020bd6bc(&scale, height.value, width.value, 0);
    func_0209a7e8(&width);
    func_0209a7e8(&height);
    func_0209a7e8(&unused);
    func_0209a7e8(&ratio);
    offset.x = FxMul(distance.value, dir.x);
    offset.y = FxMul(distance.value, dir.y);
    offset.z = FxMul(distance.value, dir.z);
    func_020be348(&self->eye, &offset, &pos);
    func_020bd5b8(&move);
    func_020bd5e4(&move, &move, pos.x, pos.y, pos.z);
    func_020bd86c(&scale, &self->view, &self->world);
    func_020bd86c(&self->world, &move, &self->world);
    func_0209a7e8(&distance);
}
