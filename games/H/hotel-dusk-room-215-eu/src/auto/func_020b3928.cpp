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
void func_0208ae08(Camera *);
void func_020b075c(Game *, Matrix *);
void func_020b0b98(Game *self, s32 light, s32 id, s32 *projection, Body body, Matrix *view, s16 alpha, s16 fade, s16 level,
                   f32 scale);
void func_020b0c24(Game *self, s32 light, s32 id, s32 *projection, Body body, Matrix *view, s16 level, f32 scale);
void func_020b10c4(Game *self, s32 light, s32 id, Image image, Body body, f32 scale, Matrix *view);
void func_020be934(Matrix *);

void func_020b3928(Game *self) {
    Matrix view;

    func_020be934(&view);
    func_0208ae08(&self->camera);
    func_020b075c(self, &view);
    if (self->alpha > 0) {
        func_020b0b98(self, 6, 10, self->projection, self->body1, &view, self->alpha, 0, 0x1F, self->scale3);
    }
    func_020b0b98(self, 7, 8, self->projection, self->body0, &view, 0x1F, 0, 0x1F, self->scale2);
}
}
