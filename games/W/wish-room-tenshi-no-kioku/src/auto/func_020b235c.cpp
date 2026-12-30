#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Matrix {
    s32 m[4][4];
};

struct Camera {
    u8 pad_00[0x18C];
};

struct Archive {
    u8 pad_00[0x110];
};

struct Body {
    Vec3 position;
    Vec3 unk_0C;
    f32 rotation[3];
    u8 enabled;
    s32 unk_28;
    s32 unk_2C;
};

struct Image {
    s32 unk_00[8];
};

struct Game {
    u8 pad_000[0xC];
    u8 fader[0x29C];
    s16 step;
    s16 state;
    s16 scene;
    s16 pad_2AE;
    s32 timer;
    Vec3 eye;
    Vec3 unk_2C0;
    u8 pad_2CC[0xC];
    Vec3 forward;
    Vec3 up;
    Vec3 velocity;
    Vec3 velocity2;
    Archive archive;
    u8 pad_418[0xC];
    u8 unk_424;
    u8 pad_425[3];
    f32 unk_428;
    f32 unk_42C;
    f32 unk_430;
    f32 scale;
    f32 scale2;
    f32 scale3;
    f32 unk_440;
    s32 projection[12];
    Body body0;
    Body body1;
    Body body2;
    Body body3;
    Image image;
    Camera camera;
    s16 pad_6E0[2];
    s16 alpha;
};

extern "C" {
void func_02026d00(void *, s32);
s32 func_0200a048(void *, s32, s32);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208394c(void *, s32, s32, s32, s32);
s32 func_020830e0(void *, s32);
void func_0208943c(Camera *, s32, f32, f32, f32);
void func_0209a0c8(const char *, ...);
void func_020afffc(Game *);
void func_020b1128(Game *, f32);
void func_020b15ec(Game *, f32);
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern const char data_020fcd7c[];
extern const char data_020fcd88[];
extern const char data_020fcd94[];

s32 func_020b235c(Game *self) {
    switch (self->state) {
        case 0:
            func_020833ec(data_020fea78, 7, 7, data_020fcd7c, 0, &self->archive);
            func_0208394c(data_020fea78, 7, 7, -1, -1);
            func_020833ec(data_020fea78, 7, 8, data_020fcd88, 0, &self->archive);
            func_0208394c(data_020fea78, 7, 8, -1, -1);
            func_0208943c(&self->camera, 0xA, 1.3350785f, 0.1f, 6e+01f);
            self->scale2            = 9.87f;
            self->body0.position.z  = -0x32000;
            self->body2.position.x  = 0x6A66;
            self->body2.position.y  = -0x4e8f;
            self->body2.position.z  = -0x1130a;
            self->body2.rotation[0] = 0.04f;
            self->body2.rotation[1] = 0.6f;
            self->body2.rotation[2] = -0.04f;
            self->body3.position.x  = 0x1263D;
            self->body3.position.y  = -0x4e14;
            self->body3.position.z  = -0xd4f6;
            self->body3.rotation[0] = 0.04f;
            self->body3.rotation[1] = 0.66f;
            self->body3.rotation[2] = -0.04f;
            func_020b1128(self, 0.2f);
            func_020b15ec(self, 0.2f);
            self->timer = 0x10E;
            self->state++;
            break;
        case 1:
            self->body2.position.x += (-0xb75c - self->body2.position.x) >> 6;
            self->body2.position.y += (-0x4d1f - self->body2.position.y) >> 6;
            self->body2.position.z += (-0x1707b - self->body2.position.z) >> 6;
            self->body3.position.x += (0x1b0a - self->body3.position.x) >> 6;
            self->body3.position.y += (-0x49c3 - self->body3.position.y) >> 6;
            self->body3.position.z += (-0x166b8 - self->body3.position.z) >> 6;
            if (--self->timer <= 0) {
                self->state++;
            }
            break;
        default:
            func_0209a0c8(data_020fcd94, self->timer);
            self->state = 0;
            return 1;
    }
    return 0;
}
}
