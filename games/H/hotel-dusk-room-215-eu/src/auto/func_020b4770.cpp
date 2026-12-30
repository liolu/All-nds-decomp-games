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
    u8 pad_00[0x15C];
};

struct Sequence {
    u8 pad_00[0x30];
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
    Sequence sequence;
    s16 pad_6E0[2];
    s16 alpha;
    s16 pad_6E6;
    f32 speed;
};

extern "C" {
void func_02027cbc(void *, s32);
s32 func_0200a0f4(void *, s32, s32);
void func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
void func_02084d10(void *, s32, s32, s32, s32);
void func_02084c34(void *, s32, s32);
void func_02085468(void *, s32, s32, s32, s32);
void func_0208a800(Camera *, s32, f32, f32, f32);
void func_0209bc04(const char *, ...);
void func_020a7edc(Sequence *, s32, s32, s32);
s32 func_020a7f24(Sequence *);
s32 func_020b1bb0(Game *);
void func_020b1c64(Game *);
void func_020b2dd8(Game *, f32);
void func_020b329c(Game *, f32);
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern s16 data_020ff72c[];
extern f32 data_021f8d8c[];
extern const char data_020ff95c[];
extern const char data_020ff9b4[];
extern const char data_020ff9c0[];
extern const char data_020ff9cc[];
extern const char data_020ff9e4[];
extern const char data_020ff9f0[];

s32 func_020b4770(Game *self) {
    switch (self->state) {
        case 0: {
            func_020847b0(data_02101a58, 7, 7, data_020ff9b4, 0, &self->archive);
            func_02084d10(data_02101a58, 7, 7, -1, -1);
            func_020847b0(data_02101a58, 7, 8, data_020ff9c0, 0, &self->archive);
            func_02084d10(data_02101a58, 7, 8, -1, -1);
            func_0208a800(&self->camera, 0xA, 1.3350785f, 0.1f, 6e+01f);
            self->scale2            = 9.87f;
            self->body0.position.z  = -0x32000;
            self->body2.position.x  = 0x14CD;
            self->body2.position.y  = -0x9CA4;
            self->body2.position.z  = -0x1AD71;
            self->body2.rotation[0] = -0.53f;
            self->body2.rotation[1] = 0.26f;
            self->body2.rotation[2] = 0.665f;
            self->body3.position.x  = 0xFB5C;
            self->body3.position.y  = -0xA99A;
            self->body3.position.z  = -0x1651F;
            self->body3.enabled     = 1;
            self->body3.rotation[0] = -0.605f;
            self->body3.rotation[1] = 0.095f;
            self->body3.rotation[2] = 0.73f;
            s16 frames              = data_020ff72c[0];
            data_021f8d8c[2]        = (-0.665f - self->body3.rotation[0]) / frames;
            data_021f8d8c[1]        = (0.035f - self->body3.rotation[1]) / frames;
            data_021f8d8c[0]        = (0.99f - self->body3.rotation[2]) / frames;
            func_020b2dd8(self, 0.2f);
            func_020b329c(self, 0.2f);
            func_0200a0f4(data_02101140, 0, 0x52);
            self->speed = 0.1f;
            self->timer = 0x12C;
            func_0200a0f4(data_02101140, 0, 0x57);
            self->state++;
            break;
        }
        case 1:
            self->speed += 0.001f;
            if (self->timer < 0xE6 && self->timer > 0xE6 - data_020ff72c[0]) {
                self->body3.rotation[0] += data_021f8d8c[2];
                self->body3.rotation[1] += data_021f8d8c[1];
                self->body3.rotation[2] += data_021f8d8c[0];
                func_0209bc04(data_020ff9cc, self->timer, (f64) (self->body3.rotation[0] / 4096.0f),
                              (f64) (self->body3.rotation[1] / 4096.0f), (f64) (self->body3.rotation[2] / 4096.0f));
            }
            func_020b2dd8(self, self->speed);
            func_020b329c(self, self->speed);
            self->body2.position.x += self->velocity.x;
            self->body2.position.y += self->velocity.y;
            self->body2.position.z += self->velocity.z;
            self->body3.position.x += self->velocity2.x;
            self->body3.position.y += self->velocity2.y;
            self->body3.position.z += self->velocity2.z;
            if (self->timer-- < 0) {
                self->state++;
            }
            break;
        case 2:
            func_0209bc04(data_020ff95c, self->timer);
            self->body2.enabled = 0;
            self->body3.enabled = 0;
            func_020b1c64(self);
            func_020847b0(data_02101a58, 6, 10, data_020ff9e4, 0, &self->archive);
            func_020847b0(data_02101a58, 6, 9, data_020ff9f0, 0, &self->archive);
            func_020a7edc(&self->sequence, 6, 10, 0);
            self->alpha  = 0;
            self->scale3 = 1.057f;
            self->state++;
            break;
        case 3:
            if (func_020a7f24(&self->sequence)) {
                func_020a7edc(&self->sequence, 6, 9, 0);
                self->state++;
            }
            break;
        case 4:
            if (func_020a7f24(&self->sequence)) {
                self->state++;
            }
            break;
        case 5:
            self->alpha++;
            if (self->alpha >= 0x1F) {
                func_02085468(data_02101a58, 7, 7, 1, 1);
                func_02084c34(data_02101a58, 7, 7);
                func_02085468(data_02101a58, 7, 8, 1, 1);
                func_02084c34(data_02101a58, 7, 8);
                func_020847b0(data_02101a58, 7, 8, data_020ff9e4, 0, &self->archive);
                func_020847b0(data_02101a58, 7, 7, data_020ff9f0, 0, &self->archive);
                func_020a7edc(&self->sequence, 7, 8, 0);
                self->state++;
            }
            break;
        case 6:
            if (func_020a7f24(&self->sequence)) {
                func_020a7edc(&self->sequence, 7, 7, 0);
                self->state++;
            }
            break;
        case 7:
            if (func_020a7f24(&self->sequence)) {
                self->state++;
            }
            break;
        case 8:
            self->alpha--;
            if (self->alpha <= 0) {
                func_02085468(data_02101a58, 6, 9, 1, 1);
                func_02084c34(data_02101a58, 6, 9);
                func_02085468(data_02101a58, 6, 10, 1, 1);
                func_02084c34(data_02101a58, 6, 10);
                self->state++;
            }
            break;
        case 9:
            if (func_020b1bb0(self)) {
                self->body2.position.x  = 0x63D;
                self->body2.position.y  = -0x1AE1;
                self->body2.position.z  = 0x4614;
                self->body2.rotation[0] = 0.032f;
                self->body2.rotation[1] = -1.01f;
                self->body2.rotation[2] = -0.014f;
                self->scale             = 0.7f;
                self->body3.position.x  = 0;
                self->body3.position.y  = 0;
                self->body3.position.z  = 0x3D000;
                self->body3.rotation[0] = 0.0f;
                self->body3.rotation[1] = 0.0f;
                self->body3.rotation[2] = 0.0f;
                self->body2.enabled     = 1;
                func_020b2dd8(self, 0.2f);
                func_0200a0f4(data_02101140, 0, 0x52);
                self->state++;
                self->timer = 0xE6;
            }
            break;
        case 10:
            self->body2.position.x += self->velocity.x;
            self->body2.position.y += self->velocity.y;
            self->body2.position.z += self->velocity.z;
            if (self->timer-- < 0) {
                self->state++;
            }
            if (self->timer == 0x28) {
                func_02027cbc(self->fader, 0x3C);
            }
            break;
        default:
            self->timer = 0;
            self->state = 0;
            return 1;
    }
    return 0;
}
}
