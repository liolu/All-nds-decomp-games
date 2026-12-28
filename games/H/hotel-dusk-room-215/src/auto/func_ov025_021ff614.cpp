#include "m2c.h"

extern "C" {
void func_02098e48(void *);
void func_02098e60(void *);
void func_02098e64(void *);
void func_02098e88(void *, const void *);
void func_02098ec8(void *, f32, f32, f32);
void func_02098ff4(void *, f32);
void func_02099028(void *, f32);
void func_0209905c(void *, f32);
void func_020991d0(void *, s32, s32, s32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
    void Identity() {
        func_02098e64(this);
    }
    void Multiply(const Matrix &other) {
        func_02098e88(this, &other);
    }
    void RotateX(f32 angle) {
        func_02098ff4(this, angle);
    }
    void RotateY(f32 angle) {
        func_02099028(this, angle);
    }
    void RotateZ(f32 angle) {
        func_0209905c(this, angle);
    }
    void ScaleFx(s32 x, s32 y, s32 z) {
        func_020991d0(this, x, y, z);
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
s32 data_ov025_021ffd54 = 0x13000;
f32 data_ov025_021ffd50 = 1.0f;    // half height
f32 data_ov025_021ffd4c = 1.0f;    // half width
s32 data_ov025_021ffd48 = 0x12000; // scale
s32 data_ov025_021ffd44 = 0x4C00;  // x
f32 data_ov025_021ffd40 = 5.75f;
s32 data_ov025_021ffd58 = -0x2BF5;
extern Pose data_ov025_021ffc50;
extern u8 data_020fe578[];
Texture *func_020842ac(void *, s32, s32);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bec20(Matrix *);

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

void func_ov025_021ff614(void *self, s32 image, s32 alpha) {
    PolygonAttr(0, 0, 3, 0xA, alpha, 0);
    Texture *texture = func_020842ac(data_020fe578, 6, image);
    Uv uv[4]         = {0};
    Vec3 points[4];
    s16 i;

    uv[1].t     = (texture->height - 1) << 12;
    uv[2].s     = (texture->width - 1) << 12;
    uv[2].t     = (texture->height - 1) << 12;
    uv[3].s     = (texture->width - 1) << 12;
    points[0].x = data_ov025_021ffd44;
    points[0].y = (s32) ((0.0f - data_ov025_021ffd50) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_021ffd50)
                                                             : 4096.0f * (0.0f - data_ov025_021ffd50) - 0.5f);
    points[0].z = (s32) ((0.0f - data_ov025_021ffd4c) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_021ffd4c)
                                                             : 4096.0f * (0.0f - data_ov025_021ffd4c) - 0.5f);
    points[1].x = data_ov025_021ffd44;
    points[1].y =
        (s32) (data_ov025_021ffd50 > 0.0f ? 0.5f + 4096.0f * data_ov025_021ffd50 : 4096.0f * data_ov025_021ffd50 - 0.5f);
    points[1].z = (s32) ((0.0f - data_ov025_021ffd4c) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_021ffd4c)
                                                             : 4096.0f * (0.0f - data_ov025_021ffd4c) - 0.5f);
    points[2].x = data_ov025_021ffd44;
    points[2].y =
        (s32) (data_ov025_021ffd50 > 0.0f ? 0.5f + 4096.0f * data_ov025_021ffd50 : 4096.0f * data_ov025_021ffd50 - 0.5f);
    points[2].z =
        (s32) (data_ov025_021ffd4c > 0.0f ? 0.5f + 4096.0f * data_ov025_021ffd4c : 4096.0f * data_ov025_021ffd4c - 0.5f);
    points[3].x = data_ov025_021ffd44;
    points[3].y = (s32) ((0.0f - data_ov025_021ffd50) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov025_021ffd50)
                                                             : 4096.0f * (0.0f - data_ov025_021ffd50) - 0.5f);
    points[3].z =
        (s32) (data_ov025_021ffd4c > 0.0f ? 0.5f + 4096.0f * data_ov025_021ffd4c : 4096.0f * data_ov025_021ffd4c - 0.5f);
    func_02083cd0(data_020fe578, 6, image, 0, 0, -1);

    Matrix world;
    world.Identity();
    world.ScaleFx(0x2000, data_ov025_021ffd48, data_ov025_021ffd48);
    {
        Matrix move;
        Matrix rotateX;
        Matrix rotateY;
        Matrix rotateZ;

        rotateX.Identity();
        rotateY.Identity();
        rotateZ.Identity();
        move.Identity();
        rotateZ.RotateZ(3.1415922f * data_ov025_021ffc50.rot.z / 180.0f);
        rotateX.RotateX(3.1415922f * data_ov025_021ffc50.rot.x / 180.0f);
        rotateY.RotateY(3.1415922f * data_ov025_021ffc50.rot.y / 180.0f);
        func_02098ec8(&move, data_ov025_021ffc50.pos.x, data_ov025_021ffc50.pos.y, data_ov025_021ffc50.pos.z);
        world.Multiply(rotateZ);
        world.Multiply(rotateX);
        world.Multiply(rotateY);
        world.Multiply(move);
    }
    PushMtx();
    func_020bec20(&world);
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
