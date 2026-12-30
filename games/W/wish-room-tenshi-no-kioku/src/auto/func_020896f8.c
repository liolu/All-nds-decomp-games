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

void func_020bd5e8();
void func_020bd360();
s32 func_020bd4a0();
f32 func_01ff8e98();
u16 func_01ff8068(f32);
void func_020bc168();
void func_020bc14c();
void func_020bc220();
void func_020bc110();
void func_02098d3c();
void func_02098dd4();
void func_02098e0c();
void func_02098d48();
void func_020bcba8();
void func_020bd61c();
void func_020bcb7c();
void func_020bd084();
void func_020bcc34();
extern s16 data_020e2908[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_020896f8(Obj *self) {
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

    func_020bd5e8(&self->target, &self->eye, &dir);
    func_020bd360(&dir, &dir);
    flat.x = dir.x;
    flat.y = 0;
    flat.z = dir.z;
    length = func_020bd4a0(&flat);
    func_020bd360(&flat, &flat);
    side.x = 0;
    side.y = dir.y;
    side.z = length;
    func_020bd360(&side, &side);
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
    func_020bc168(&rotY, data_020e2908[(u32) (angle * 2)], data_020e2908[(u32) (angle * 2 + 1)]);
    angle = func_01ff8068(pitch) >> 4;
    func_020bc14c(&rotX, data_020e2908[(u32) (angle * 2)], data_020e2908[(u32) (angle * 2 + 1)]);
    func_020bc220(&rotX, &rotY, &rot);
    func_020bc110(&rot, &self->view);
    func_02098d3c(&distance, &self->nearPlane);
    distance.value += 0xF;
    func_02098dd4(&product, &distance, &self->fovSin);
    func_02098e0c(&ratio, &product, &self->fovCos);
    func_02098d48(&product);
    func_02098e0c(&unused, &distance, &self->fovCos);
    func_02098d3c(&height, &ratio);
    func_02098dd4(&width, &height, &self->aspect);
    func_020bcba8(&scale, height.value, width.value, 0);
    func_02098d48(&width);
    func_02098d48(&height);
    func_02098d48(&unused);
    func_02098d48(&ratio);
    offset.x = FxMul(distance.value, dir.x);
    offset.y = FxMul(distance.value, dir.y);
    offset.z = FxMul(distance.value, dir.z);
    func_020bd61c(&self->eye, &offset, &pos);
    func_020bcb7c(&move);
    func_020bd084(&move, &move, pos.x, pos.y, pos.z);
    func_020bcc34(&scale, &self->view, &self->world);
    func_020bcc34(&self->world, &move, &self->world);
    func_02098d48(&distance);
}
