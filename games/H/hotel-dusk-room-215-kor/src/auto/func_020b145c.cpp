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
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
void func_0209bb68(...);
void func_020b2588(Game *, f32);
void func_020b2a4c(Game *, f32);
extern u8 data_020fdc80[];
extern const char data_020fc734[];
extern const char data_020fc758[];
extern const char data_020fc77c[];
extern const char data_020fc7a0[];
extern const char data_020fc7c4[];

void func_020b145c(Game *self) {
    if (func_02009514(data_020fdc80, 9) != 0) {
        if (func_02009514(data_020fdc80, 8) != 0) {
            if (func_02009514(data_020fdc80, 3) != 0) {
                self->body3.position.y += 20;
            }
            if (func_02009514(data_020fdc80, 2) != 0) {
                self->body3.position.y -= 20;
            }
            if (func_02009514(data_020fdc80, 0) != 0) {
                self->body3.position.x -= 20;
            }
            if (func_02009514(data_020fdc80, 1) != 0) {
                self->body3.position.x += 20;
            }
            if (func_02009514(data_020fdc80, 6) != 0) {
                self->body3.position.z += 20;
            }
            if (func_02009514(data_020fdc80, 7) != 0) {
                self->body3.position.z -= 20;
            }
            if (func_02009514(data_020fdc80, 4) != 0) {
                self->scale += 0.005f;
            }
            if (func_02009514(data_020fdc80, 5) != 0) {
                self->scale -= 0.005f;
            }
        } else {
            if ((func_02009514(data_020fdc80, 3) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 3) != 0)) {
                self->body3.rotation[0] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 2) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 2) != 0)) {
                self->body3.rotation[0] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 0) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 0) != 0)) {
                self->body3.rotation[1] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 1) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 1) != 0)) {
                self->body3.rotation[1] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 6) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 6) != 0)) {
                self->body3.rotation[2] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 7) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 7) != 0)) {
                self->body3.rotation[2] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 4) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 4) != 0)) {
                func_020b2a4c(self, 0.2f);
                self->body3.position.x += self->velocity2.x;
                self->body3.position.y += self->velocity2.y;
                self->body3.position.z += self->velocity2.z;
            }
            if ((func_02009514(data_020fdc80, 5) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 5) != 0)) {
                func_020b2a4c(self, 0.2f);
                self->body3.position.x -= self->velocity2.x;
                self->body3.position.y -= self->velocity2.y;
                self->body3.position.z -= self->velocity2.z;
            }
            if ((func_02009514(data_020fdc80, 11) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 11) != 0)) {
                func_0209bb68(data_020fc734, (f64) ((f32) self->body3.position.x / 4096.0f),
                              (f64) ((f32) self->body3.position.y / 4096.0f), (f64) ((f32) self->body3.position.z / 4096.0f));
                func_0209bb68(data_020fc758, (f64) self->body3.rotation[0], (f64) self->body3.rotation[1],
                              (f64) self->body3.rotation[2]);
            }
        }
        if ((func_02009514(data_020fdc80, 10) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
            (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 10) != 0)) {
            self->body3.rotation[0] = 0.0f;
            self->body3.rotation[1] = 0.0f;
            self->body3.rotation[2] = 0.0f;
            self->body3.position.x  = 0;
            self->body3.position.y  = 0;
            self->body3.position.z  = 0;
        }
    } else {
        if (func_02009514(data_020fdc80, 8) != 0) {
            if (func_02009514(data_020fdc80, 3) != 0) {
                self->body2.position.y += 20;
                self->body3.position.y += 20;
            }
            if (func_02009514(data_020fdc80, 2) != 0) {
                self->body2.position.y -= 20;
                self->body3.position.y -= 20;
            }
            if (func_02009514(data_020fdc80, 0) != 0) {
                self->body2.position.x -= 20;
                self->body3.position.x -= 20;
            }
            if (func_02009514(data_020fdc80, 1) != 0) {
                self->body2.position.x += 20;
                self->body3.position.x += 20;
            }
            if (func_02009514(data_020fdc80, 6) != 0) {
                self->body2.position.z += 20;
                self->body3.position.z += 20;
            }
            if (func_02009514(data_020fdc80, 7) != 0) {
                self->body2.position.z -= 20;
                self->body3.position.z -= 20;
            }
            if (func_02009514(data_020fdc80, 4) != 0) {
                self->scale += 0.005f;
            }
            if (func_02009514(data_020fdc80, 5) != 0) {
                self->scale -= 0.005f;
            }
        } else {
            if ((func_02009514(data_020fdc80, 3) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 3) != 0)) {
                self->body2.rotation[0] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 2) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 2) != 0)) {
                self->body2.rotation[0] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 0) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 0) != 0)) {
                self->body2.rotation[1] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 1) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 1) != 0)) {
                self->body2.rotation[1] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 6) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 6) != 0)) {
                self->body2.rotation[2] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 7) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 7) != 0)) {
                self->body2.rotation[2] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 4) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 4) != 0)) {
                func_020b2588(self, 0.2f);
                self->body2.position.x += self->velocity.x;
                self->body2.position.y += self->velocity.y;
                self->body2.position.z += self->velocity.z;
            }
            if ((func_02009514(data_020fdc80, 5) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 5) != 0)) {
                func_020b2588(self, 0.2f);
                self->body2.position.x -= self->velocity.x;
                self->body2.position.y -= self->velocity.y;
                self->body2.position.z -= self->velocity.z;
            }
            if ((func_02009514(data_020fdc80, 11) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 11) != 0)) {
                func_0209bb68(data_020fc77c, (f64) ((f32) self->body2.position.x / 4096.0f),
                              (f64) ((f32) self->body2.position.y / 4096.0f), (f64) ((f32) self->body2.position.z / 4096.0f));
                func_0209bb68(data_020fc7a0, (f64) self->body2.rotation[0], (f64) self->body2.rotation[1],
                              (f64) self->body2.rotation[2]);
                func_0209bb68(data_020fc7c4, (f64) self->scale);
            }
            if ((func_02009514(data_020fdc80, 10) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 10) != 0)) {
                self->body2.rotation[0] = 0.0f;
                self->body2.rotation[1] = 0.0f;
                self->body2.rotation[2] = 0.0f;
                self->body2.position.x  = 0;
                self->body2.position.y  = 0;
                self->body2.position.z  = 0;
            }
            if ((func_02009514(data_020fdc80, 3) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 3) != 0)) {
                self->body3.rotation[0] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 2) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 2) != 0)) {
                self->body3.rotation[0] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 0) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 0) != 0)) {
                self->body3.rotation[1] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 1) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 1) != 0)) {
                self->body3.rotation[1] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 6) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 6) != 0)) {
                self->body3.rotation[2] += 0.005f;
            }
            if ((func_02009514(data_020fdc80, 7) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 7) != 0)) {
                self->body3.rotation[2] -= 0.005f;
            }
            if ((func_02009514(data_020fdc80, 4) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 4) != 0)) {
                func_020b2a4c(self, 0.2f);
                self->body3.position.x += self->velocity2.x;
                self->body3.position.y += self->velocity2.y;
                self->body3.position.z += self->velocity2.z;
            }
            if ((func_02009514(data_020fdc80, 5) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 5) != 0)) {
                func_020b2a4c(self, 0.2f);
                self->body3.position.x -= self->velocity2.x;
                self->body3.position.y -= self->velocity2.y;
                self->body3.position.z -= self->velocity2.z;
            }
            if ((func_02009514(data_020fdc80, 11) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 11) != 0)) {
                func_0209bb68(data_020fc734, (f64) ((f32) self->body3.position.x / 4096.0f),
                              (f64) ((f32) self->body3.position.y / 4096.0f), (f64) ((f32) self->body3.position.z / 4096.0f));
                func_0209bb68(data_020fc758, (f64) self->body3.rotation[0], (f64) self->body3.rotation[1],
                              (f64) self->body3.rotation[2]);
            }
            if ((func_02009514(data_020fdc80, 10) != 0 && func_02009514(data_020fdc80, 11) == 0) ||
                (func_02009514(data_020fdc80, 11) != 0 && func_0200952c(data_020fdc80, 10) != 0)) {
                self->body3.rotation[0] = 0.0f;
                self->body3.rotation[1] = 0.0f;
                self->body3.rotation[2] = 0.0f;
                self->body3.position.x  = 0;
                self->body3.position.y  = 0;
                self->body3.position.z  = 0;
            }
        }
    }
}
}
