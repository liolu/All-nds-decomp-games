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
void func_02027698(void *, s32);
s32 func_0200a038(void *, s32, s32);
void func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
void func_0208421c(void *, s32, s32, s32, s32);
void func_02084140(void *, s32, s32);
void func_02084974(void *, s32, s32, s32, s32);
void func_02089d0c(Camera *, s32, f32, f32, f32);
void func_0209bb68(const char *, ...);
void func_020a768c(Sequence *, s32, s32, s32);
s32 func_020a76d4(Sequence *);
s32 func_020b1360(Game *);
void func_020b1414(Game *);
void func_020b2588(Game *, f32);
void func_020b2a4c(Game *, f32);
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern s16 data_020fc61c[];
extern f32 data_021f5cec[];
extern const char data_020fc810[];
extern const char data_020fc868[];
extern const char data_020fc874[];
extern const char data_020fc880[];
extern const char data_020fc898[];
extern const char data_020fc8a4[];

s32 func_020b3f20(Game *self) {
    switch (self->state) {
        case 0: {
            func_02083cbc(data_020fe9bc, 7, 7, data_020fc868, 0, &self->archive);
            func_0208421c(data_020fe9bc, 7, 7, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 8, data_020fc874, 0, &self->archive);
            func_0208421c(data_020fe9bc, 7, 8, -1, -1);
            func_02089d0c(&self->camera, 0xA, 1.3350785f, 0.1f, 6e+01f);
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
            s16 frames              = data_020fc61c[0];
            data_021f5cec[2]        = (-0.665f - self->body3.rotation[0]) / frames;
            data_021f5cec[1]        = (0.035f - self->body3.rotation[1]) / frames;
            data_021f5cec[0]        = (0.99f - self->body3.rotation[2]) / frames;
            func_020b2588(self, 0.2f);
            func_020b2a4c(self, 0.2f);
            func_0200a038(data_020fe0a0, 0, 0x52);
            self->speed = 0.1f;
            self->timer = 0x12C;
            func_0200a038(data_020fe0a0, 0, 0x57);
            self->state++;
            break;
        }
        case 1:
            self->speed += 0.001f;
            if (self->timer < 0xE6 && self->timer > 0xE6 - data_020fc61c[0]) {
                self->body3.rotation[0] += data_021f5cec[2];
                self->body3.rotation[1] += data_021f5cec[1];
                self->body3.rotation[2] += data_021f5cec[0];
                func_0209bb68(data_020fc880, self->timer, (f64) (self->body3.rotation[0] / 4096.0f),
                              (f64) (self->body3.rotation[1] / 4096.0f), (f64) (self->body3.rotation[2] / 4096.0f));
            }
            func_020b2588(self, self->speed);
            func_020b2a4c(self, self->speed);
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
            func_0209bb68(data_020fc810, self->timer);
            self->body2.enabled = 0;
            self->body3.enabled = 0;
            func_020b1414(self);
            func_02083cbc(data_020fe9bc, 6, 10, data_020fc898, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 9, data_020fc8a4, 0, &self->archive);
            func_020a768c(&self->sequence, 6, 10, 0);
            self->alpha  = 0;
            self->scale3 = 1.057f;
            self->state++;
            break;
        case 3:
            if (func_020a76d4(&self->sequence)) {
                func_020a768c(&self->sequence, 6, 9, 0);
                self->state++;
            }
            break;
        case 4:
            if (func_020a76d4(&self->sequence)) {
                self->state++;
            }
            break;
        case 5:
            self->alpha++;
            if (self->alpha >= 0x1F) {
                func_02084974(data_020fe9bc, 7, 7, 1, 1);
                func_02084140(data_020fe9bc, 7, 7);
                func_02084974(data_020fe9bc, 7, 8, 1, 1);
                func_02084140(data_020fe9bc, 7, 8);
                func_02083cbc(data_020fe9bc, 7, 8, data_020fc898, 0, &self->archive);
                func_02083cbc(data_020fe9bc, 7, 7, data_020fc8a4, 0, &self->archive);
                func_020a768c(&self->sequence, 7, 8, 0);
                self->state++;
            }
            break;
        case 6:
            if (func_020a76d4(&self->sequence)) {
                func_020a768c(&self->sequence, 7, 7, 0);
                self->state++;
            }
            break;
        case 7:
            if (func_020a76d4(&self->sequence)) {
                self->state++;
            }
            break;
        case 8:
            self->alpha--;
            if (self->alpha <= 0) {
                func_02084974(data_020fe9bc, 6, 9, 1, 1);
                func_02084140(data_020fe9bc, 6, 9);
                func_02084974(data_020fe9bc, 6, 10, 1, 1);
                func_02084140(data_020fe9bc, 6, 10);
                self->state++;
            }
            break;
        case 9:
            if (func_020b1360(self)) {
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
                func_020b2588(self, 0.2f);
                func_0200a038(data_020fe0a0, 0, 0x52);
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
                func_02027698(self->fader, 0x3C);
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
