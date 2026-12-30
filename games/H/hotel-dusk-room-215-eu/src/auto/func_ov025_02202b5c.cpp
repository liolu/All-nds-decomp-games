#include "m2c.h"

extern "C" {
void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
void func_0209a9cc(void *, const void *);
void func_0209aa0c(void *, f32, f32, f32);
void func_0209ab38(void *, f32);
void func_0209ab6c(void *, f32);
void func_0209aba0(void *, f32);
void func_0209ad14(void *, s32, s32, s32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
    void Identity() {
        func_0209a9a8(this);
    }
    void Multiply(const Matrix &other) {
        func_0209a9cc(this, &other);
    }
    void RotateX(f32 angle) {
        func_0209ab38(this, angle);
    }
    void RotateY(f32 angle) {
        func_0209ab6c(this, angle);
    }
    void RotateZ(f32 angle) {
        func_0209aba0(this, angle);
    }
    void ScaleFx(s32 x, s32 y, s32 z) {
        func_0209ad14(this, x, y, z);
    }
};

struct Uv {
    s32 s;
    s32 t;
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct Texture {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
};

struct Pose {
    s32 unk_00[2];
    Vec3f rot;
    Vec3f pos;
};

extern "C" {
// Panel settings, defined here: the compiler reaches them all from the start of .data.
// It emits them in reverse order of declaration, the last one stays last (0x021ffd40 - 0x021ffd5c).
s32 data_ov025_022032b4 = 0x13000;
f32 data_ov025_022032b0 = 1.0f;    // half height
f32 data_ov025_022032ac = 1.0f;    // half width
s32 data_ov025_022032a8 = 0x12000; // scale
s32 data_ov025_022032a4 = 0x4C00;  // x
f32 data_ov025_022032a0 = 5.75f;
s32 data_ov025_022032b8 = -0x2BF5;
extern Pose data_ov025_02203198;
extern u8 data_02101a58[];
Texture *func_02085ac0(void *, s32, s32);
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
void func_020c0cc4(Matrix *);

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void Begin(u32 primitive) {
    *(volatile u32 *) 0x04000500 = primitive;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov025_02202b5c(void *self, s32 image, s32 alpha) {
    PolygonAttr(0, 0, 3, 0xA, alpha, 0);
    Texture *texture = func_02085ac0(data_02101a58, 6, image);
    Uv uv[4]         = {0};
    Vec3 points[4];
    s16 i;

    uv[1].t     = (texture->height - 1) << 12;
    uv[2].s     = (texture->width - 1) << 12;
    uv[2].t     = (texture->height - 1) << 12;
    uv[3].s     = (texture->width - 1) << 12;
    points[0].x = data_ov025_022032a4;
    points[0].y = (s32) ((0.0f - data_ov025_022032b0) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_022032b0)
                                                             : 4096.0f * (0.0f - data_ov025_022032b0) - 0.5f);
    points[0].z = (s32) ((0.0f - data_ov025_022032ac) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_022032ac)
                                                             : 4096.0f * (0.0f - data_ov025_022032ac) - 0.5f);
    points[1].x = data_ov025_022032a4;
    points[1].y =
        (s32) (data_ov025_022032b0 > 0.0f ? 0.5f + 4096.0f * data_ov025_022032b0 : 4096.0f * data_ov025_022032b0 - 0.5f);
    points[1].z = (s32) ((0.0f - data_ov025_022032ac) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_022032ac)
                                                             : 4096.0f * (0.0f - data_ov025_022032ac) - 0.5f);
    points[2].x = data_ov025_022032a4;
    points[2].y =
        (s32) (data_ov025_022032b0 > 0.0f ? 0.5f + 4096.0f * data_ov025_022032b0 : 4096.0f * data_ov025_022032b0 - 0.5f);
    points[2].z =
        (s32) (data_ov025_022032ac > 0.0f ? 0.5f + 4096.0f * data_ov025_022032ac : 4096.0f * data_ov025_022032ac - 0.5f);
    points[3].x = data_ov025_022032a4;
    points[3].y = (s32) ((0.0f - data_ov025_022032b0) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_022032b0)
                                                             : 4096.0f * (0.0f - data_ov025_022032b0) - 0.5f);
    points[3].z =
        (s32) (data_ov025_022032ac > 0.0f ? 0.5f + 4096.0f * data_ov025_022032ac : 4096.0f * data_ov025_022032ac - 0.5f);
    func_020854e4(data_02101a58, 6, image, 0, 0, -1);

    Matrix world;
    world.Identity();
    world.ScaleFx(0x2000, data_ov025_022032a8, data_ov025_022032a8);
    {
        Matrix move;
        Matrix rotateX;
        Matrix rotateY;
        Matrix rotateZ;

        rotateX.Identity();
        rotateY.Identity();
        rotateZ.Identity();
        move.Identity();
        rotateZ.RotateZ(3.1415922f * data_ov025_02203198.rot.z / 180.0f);
        rotateX.RotateX(3.1415922f * data_ov025_02203198.rot.x / 180.0f);
        rotateY.RotateY(3.1415922f * data_ov025_02203198.rot.y / 180.0f);
        func_0209aa0c(&move, data_ov025_02203198.pos.x, data_ov025_02203198.pos.y, data_ov025_02203198.pos.z);
        world.Multiply(rotateZ);
        world.Multiply(rotateX);
        world.Multiply(rotateY);
        world.Multiply(move);
    }
    PushMtx();
    func_020c0cc4(&world);
    Begin(1);
    Color(0x7FFF);
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Vtx(points[i].x, points[i].y, points[i].z);
    }
    End();
    PopMtx(1);
}
}
