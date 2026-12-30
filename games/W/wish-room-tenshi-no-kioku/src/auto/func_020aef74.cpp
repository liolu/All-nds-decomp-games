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

struct Uv {
    s32 s;
    s32 t;
};

struct Texture {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
};

extern "C" {
void func_02084120(void *, s32, s32, s32, s32, s32);
Texture *func_020846fc(void *, s32);
void func_020bcb7c(Matrix *);
void func_020bcba8(Matrix *, s32, s32, s32);
void func_020bcc10(Matrix *, s32, s32);
void func_020bcc34(const Matrix *, const Matrix *, Matrix *);
void func_020bd084(const Matrix *, Matrix *, s32, s32, s32);
void func_020bef0c(const Matrix *);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);
extern u8 data_020fea78[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 type) {
    *(volatile u32 *) 0x04000500 = type;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Color(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void DisableAlphaTest(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}

static inline void EnableAlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020aef74(Game *self, s32 light, s32 id, Vec3 *projection, Body body, Matrix *view, s16 level, f32 scale) {
    Texture *texture;
    s32 i;
    s32 cosine;
    s32 sine;

    texture = func_020846fc(data_020fea78, light);
    if (texture == 0) {
        return;
    }
    Uv uv[4] = {0};
    Matrix translation;
    Matrix rotation;
    Matrix scaling;
    Matrix matrix;
    uv[1].t = (texture->height - 1) << 12;
    uv[2].s = (texture->width - 1) << 12;
    uv[2].t = (texture->height - 1) << 12;
    uv[3].s = (texture->width - 1) << 12;
    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&scaling);
    func_020bcb7c(&matrix);
    func_020bcba8(&scaling, scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f);
    func_020bcc34(&matrix, &scaling, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&matrix, &rotation, &matrix);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020bcc34(&matrix, &translation, &matrix);
    func_020bcc34(&matrix, view, &matrix);
    PushMatrix();
    func_020bef0c(&matrix);
    DisableAlphaTest();
    EnableAlphaBlend();
    func_02084120(data_020fea78, light, id, 0, 0, -1);
    Begin(1);
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Color(level | (level << 5) | (level << 10));
        Vtx(projection[i].x, projection[i].y, projection[i].z);
    }
    End();
    PopMatrix(1);
}
}
