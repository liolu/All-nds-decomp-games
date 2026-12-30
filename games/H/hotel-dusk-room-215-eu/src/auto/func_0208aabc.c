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

void func_020bf3a0();
void func_020bf118();
s32 func_020bf258();
f32 func_01ff8e98();
u16 func_01ff8068(f32);
void func_020bdf20();
void func_020bdf04();
void func_020bdfd8();
void func_020bdec8();
void func_0209a878();
void func_0209a910();
void func_0209a948();
void func_0209a884();
void func_020be960();
void func_020bf3d4();
void func_020be934();
void func_020bee3c();
void func_020be9ec();
extern s16 data_020e545c[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0208aabc(Obj *self) {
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

    func_020bf3a0(&self->target, &self->eye, &dir);
    func_020bf118(&dir, &dir);
    flat.x = dir.x;
    flat.y = 0;
    flat.z = dir.z;
    length = func_020bf258(&flat);
    func_020bf118(&flat, &flat);
    side.x = 0;
    side.y = dir.y;
    side.z = length;
    func_020bf118(&side, &side);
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
    func_020bdf20(&rotY, data_020e545c[(u32) (angle * 2)], data_020e545c[(u32) (angle * 2 + 1)]);
    angle = func_01ff8068(pitch) >> 4;
    func_020bdf04(&rotX, data_020e545c[(u32) (angle * 2)], data_020e545c[(u32) (angle * 2 + 1)]);
    func_020bdfd8(&rotX, &rotY, &rot);
    func_020bdec8(&rot, &self->view);
    func_0209a878(&distance, &self->nearPlane);
    distance.value += 0xF;
    func_0209a910(&product, &distance, &self->fovSin);
    func_0209a948(&ratio, &product, &self->fovCos);
    func_0209a884(&product);
    func_0209a948(&unused, &distance, &self->fovCos);
    func_0209a878(&height, &ratio);
    func_0209a910(&width, &height, &self->aspect);
    func_020be960(&scale, height.value, width.value, 0);
    func_0209a884(&width);
    func_0209a884(&height);
    func_0209a884(&unused);
    func_0209a884(&ratio);
    offset.x = FxMul(distance.value, dir.x);
    offset.y = FxMul(distance.value, dir.y);
    offset.z = FxMul(distance.value, dir.z);
    func_020bf3d4(&self->eye, &offset, &pos);
    func_020be934(&move);
    func_020bee3c(&move, &move, pos.x, pos.y, pos.z);
    func_020be9ec(&scale, &self->view, &self->world);
    func_020be9ec(&self->world, &move, &self->world);
    func_0209a884(&distance);
}
