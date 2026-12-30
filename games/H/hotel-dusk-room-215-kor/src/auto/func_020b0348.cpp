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
void func_0208a314(Camera *);
void func_020aff0c(Game *, Matrix *);
void func_020b0348(Game *self, s32 light, s32 id, s32 *projection, Body body, Matrix *view, s16 alpha, s16 fade, s16 level,
                   f32 scale);
void func_020b03d4(Game *self, s32 light, s32 id, s32 *projection, Body body, Matrix *view, s16 level, f32 scale);
void func_020b0874(Game *self, s32 light, s32 id, Image image, Body body, f32 scale, Matrix *view);
void func_020bd5b8(Matrix *);

static inline void SetPolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_020b0348(Game *self, s32 light, s32 id, s32 *projection, Body body, Matrix *view, s16 alpha, s16 fade, s16 level,
                   f32 scale) {
    SetPolygonAttr(0, 0, 3, fade, alpha, 0);
    func_020b03d4(self, light, id, projection, body, view, level, scale);
}
}
