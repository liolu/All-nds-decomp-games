#include "m2c.h"

/* One part of the original source file of CTrickView: these functions share their .rodata (sorted by size by the
   compiler with -ipa file). */

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct VecA {
    s32 v[3];
};

struct FloatQuad {
    f32 v[4];
};

struct FloatTable {
    f32 v[10];
};

struct Obj {
    u8 unk_000[0x2B0];
    Vec3 eye;
    Vec3 target;
    Vec3 up;
    Vec3 side;
    u8 unk_2E0[0xAC];
    s32 projection[60];
    u8 unk_47C[0xFC];
    f32 offsets[5];
    u8 unk_58C[0x18];
    s16 unk_5A4;
    s16 unk_5A6;
    s32 unk_5A8;
    s32 unk_5AC;
    u16 unk_5B0;
    u16 unk_5B2;
};

extern "C" {
void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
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
};

extern "C" {
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_ov028_022067d4[];
extern f32 data_ov028_02206800;
Vec3 func_01ff88d4(const Vec3 &, const Vec3 &);
VecA func_01ff8920(const Vec3 &, const Vec3 &);
Vec3 func_01ff896c(const Vec3 &, s32);
s32 func_01ff86e4(Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, s32);
s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
s32 func_0208619c(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02098d00(void *);
void func_0209bc04(void *, ...);
void func_020be398(s32 *);
void func_020be3d8(s32 *, s32, s32);
s32 func_020be4a8(void *, s32 *);
s32 func_020bf074(s32, s32);
void func_020bf118(Vec3 *, Vec3 *);
void func_020bf2c0(Vec3 *, Vec3 *, Vec3 *);
void func_020c0ca8(s32 *);
void func_020c0cc4(Matrix *);

static inline void PolygonAttr(u32 attr) {
    *(volatile u32 *) 0x040004A4 = attr;
}

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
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

static inline s16 ToFx16(f32 v) {
    return v > 0.0f ? (s16) (s32) (0.5f + 4096.0f * v) : (s16) (s32) (4096.0f * v - 0.5f);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov028_02203b38(Obj *self) {
    s32 view[12];
    s32 base[12];
    static const s16 height = 0x554;
    static const s16 width  = 0xAAA;
    static const s16 posY   = 0x800;
    static const s16 posX   = -0xE00;

    PushMtx();
    if (func_020be4a8(self->projection, view) != 0) {
        func_0209bc04(data_ov028_022067d4);
    } else {
        if (func_02098d00(data_02107b98) != 0) {
            func_020be398(base);
        } else {
            func_020be3d8(base, 0, -0x1000);
        }
        func_020c0ca8(view);
        func_020c0ca8(base);
    }
    if (self->unk_5A4 > 0) {
        func_0208619c(data_02101a58, 6, 0xD, posX, posY, posX + width, posY + height, self->unk_5A8 - 0x2BF6, self->unk_5A4,
                      0xD, 0, self->unk_5B0, 0);
    }
    if (self->unk_5A6 > 0) {
        func_0208619c(data_02101a58, 6, 0xE, posX + 0x1000, posY, posX + 0x1000 + width, posY + height, self->unk_5AC - 0x2BF6,
                      self->unk_5A6, 0xD, 0, self->unk_5B2, 0);
    }
    PopMtx(1);
}

void func_ov028_02203cb4(void) {}

s32 func_ov028_02203cb8(Obj *arg0, Vec3 *arg1, s32 arg2, s32 arg3) {
    VecA dir;
    Vec3 right;
    Vec3 up;
    f32 height;
    f32 width;
    f32 halfH;
    f32 halfW;
    f32 aspect;
    f32 angle;
    f32 x;
    f32 y;
    s32 t;

    dir = func_01ff8920(arg0->target, arg0->eye);
    func_020bf2c0((Vec3 *) &dir, &arg0->side, &right);
    func_020bf2c0((Vec3 *) &dir, &arg0->up, &up);
    func_020bf118((Vec3 *) &dir, (Vec3 *) &dir);
    func_020bf118(&right, &right);
    func_020bf118(&up, &up);
    height = 192.0f;
    width  = 256.0f;
    halfH  = 0.5f * height;
    halfW  = 0.5f * width;
    aspect = height / width;
    y      = ((f32) arg2 - halfH) / halfH;
    x      = -1.25f * ((f32) (s16) arg3 - halfW) / halfW;
    angle  = 0.34906587f;
    t      = func_01ff89dc(angle);
    t      = func_020bf074(t, func_01ff8a7c(angle));
    *arg1  = func_01ff88d4(func_01ff88d4(func_01ff896c(right, (s32) (y * (f32) t)), func_01ff896c(up, (s32) (x * (f32) t))),
                           *(Vec3 *) &dir);
    func_020bf118(arg1, arg1);
    return 1;
}

s32 func_ov028_02203e78(void *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4, Vec3 *arg5) {
    Vec3 pts[6];
    Vec3 hit;
    Vec3 end;
    int i;

    for (i = 0; i < 6; i++) {
        pts[i] = func_01ff88d4(*arg5, arg4[i]);
    }
    end.x = (s32) (100.0f * (f32) arg2->x + (f32) arg1->x);
    end.y = (s32) (100.0f * (f32) arg2->y + (f32) arg1->y);
    end.z = (s32) (100.0f * (f32) arg2->z + (f32) arg1->z);
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&pts[i * 3], &pts[i * 3 + 1], &pts[i * 3 + 2], arg1, &end, &hit, 0) != 0) {
            arg3->x = hit.x;
            arg3->y = hit.y;
            arg3->z = hit.z;
            return 1;
        }
    }
    return 0;
}

s32 func_ov028_02204020(void *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4) {
    Vec3 pts[6];
    Vec3 end;
    Vec3 hit;
    s16 i;

    for (i = 0; i < 6; i++) {
        pts[i].x = arg3[i].x;
        pts[i].y = arg3[i].y;
        pts[i].z = arg3[i].z;
    }
    end.x = (s32) (100.0f * (f32) arg2->x + (f32) arg1->x);
    end.y = (s32) (100.0f * (f32) arg2->y + (f32) arg1->y);
    end.z = (s32) (100.0f * (f32) arg2->z + (f32) arg1->z);
    for (i = 0; i < 2; i++) {
        if (func_01ff86e4(&pts[i * 3], &pts[i * 3 + 1], &pts[i * 3 + 2], arg1, &end, &hit, 0) != 0) {
            arg4->x = hit.x;
            arg4->y = hit.y;
            arg4->z = hit.z;
            return 1;
        }
    }
    return 0;
}

void func_ov028_022041b8(Obj *self) {
    Matrix unused;
    Matrix world;
    f32 depth;
    s16 i;
    f32 y0;
    f32 y1;
    s16 j;
    f32 top;
    f32 right;
    f32 bottom;
    f32 bottom2;
    f32 right2;
    f32 y2;
    f32 top2;
    f32 y3;
    f32 left2;
    f32 left;

    world.Identity();
    PolygonAttr(0x1F00C0);
    FloatQuad pos  = {0.0f, 83.0f, 128.0f, 83.0f};
    s16 ids[2]     = {8, 9};
    FloatQuad size = {127.0f, 45.0f, 63.0f, 45.0f};
    for (i = 0; i < 2; i++) {
        top    = 0.5f * (pos.v[i * 2] - 96.0f) / 64.0f;
        left   = 0.5f * (pos.v[i * 2 + 1] - 128.0f) / 64.0f;
        bottom = 0.5f * (pos.v[i * 2] + size.v[i * 2] + 1.0f - 96.0f) / 64.0f;
        right  = 0.5f * (pos.v[i * 2 + 1] + size.v[i * 2 + 1] + 1.0f - 128.0f) / 64.0f;
        y0     = 255.0f * top / 191.0f;
        y1     = 255.0f * top / 191.0f;
        y2     = 255.0f * bottom / 191.0f;
        y3     = 255.0f * bottom / 191.0f;
        func_020854e4(data_02101a58, 6, ids[i], 0, 0, -1);
        PushMtx();
        func_020c0cc4(&world);
        Begin(1);
        Color(0x7FFF);
        TexCoord(0, 0);
        Vtx(ToFx16(left), ToFx16(y0), 0x1000);
        TexCoord(0,
                 (s32) (size.v[i * 2 + 1] > 0.0f ? 0.5f + 4096.0f * size.v[i * 2 + 1] : 4096.0f * size.v[i * 2 + 1] - 0.5f));
        Vtx(ToFx16(right), ToFx16(y1), 0x1000);
        TexCoord((s32) (size.v[i * 2] > 0.0f ? 0.5f + 4096.0f * size.v[i * 2] : 4096.0f * size.v[i * 2] - 0.5f),
                 (s32) (size.v[i * 2 + 1] > 0.0f ? 0.5f + 4096.0f * size.v[i * 2 + 1] : 4096.0f * size.v[i * 2 + 1] - 0.5f));
        Vtx(ToFx16(right), ToFx16(y2), 0x1000);
        TexCoord((s32) (size.v[i * 2] > 0.0f ? 0.5f + 4096.0f * size.v[i * 2] : 4096.0f * size.v[i * 2] - 0.5f), 0);
        Vtx(ToFx16(left), ToFx16(y3), 0x1000);
        End();
        PopMtx(1);
    }
    FloatTable tiles = {33.0f, 64.0f, 63.0f, 63.0f, 93.0f, 63.0f, 125.0f, 63.0f, 155.0f, 61.0f};
    s16 images[5]    = {5, 7, 6, 3, 4};
    for (j = 0; j < 5; j++) {
        top2    = 0.5f * (tiles.v[j * 2] - 96.0f) / 64.0f;
        left2   = 0.5f * (self->offsets[j] + tiles.v[j * 2 + 1] - 128.0f) / 64.0f;
        bottom2 = 0.5f * (tiles.v[j * 2] + 32.0f - 96.0f) / 64.0f;
        right2  = 0.5f * (self->offsets[j] + (tiles.v[j * 2 + 1] + 32.0f) - 128.0f) / 64.0f;
        y0      = 255.0f * top2 / 191.0f;
        y1      = 255.0f * top2 / 191.0f;
        y2      = 255.0f * bottom2 / 191.0f;
        y3      = 255.0f * bottom2 / 191.0f;
        func_020854e4(data_02101a58, 6, images[j], 0, 0, -1);
        depth = 0.0f;
        if (j == 1 || j == 3) {
            depth = 0.1f;
        }
        if (j == 0 || j == 4) {
            depth = 0.2f;
        }
        PushMtx();
        func_020c0cc4(&world);
        Begin(1);
        Color(0x7FFF);
        TexCoord(0, 0);
        Vtx(ToFx16(left2), ToFx16(y0),
            (1.1f + depth + data_ov028_02206800 + 1.0f) > 0.0f
                ? (s16) (s32) (0.5f + 4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f))
                : (s16) (s32) (4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f) - 0.5f));
        TexCoord(0, 0x1F000);
        Vtx(ToFx16(right2), ToFx16(y1),
            (1.1f + depth + data_ov028_02206800 + 1.0f) > 0.0f
                ? (s16) (s32) (0.5f + 4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f))
                : (s16) (s32) (4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f) - 0.5f));
        TexCoord(0x1F000, 0x1F000);
        Vtx(ToFx16(right2), ToFx16(y2),
            (1.1f + depth + data_ov028_02206800 + 1.0f) > 0.0f
                ? (s16) (s32) (0.5f + 4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f))
                : (s16) (s32) (4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f) - 0.5f));
        TexCoord(0x1F000, 0);
        Vtx(ToFx16(left2), ToFx16(y3),
            (1.1f + depth + data_ov028_02206800 + 1.0f) > 0.0f
                ? (s16) (s32) (0.5f + 4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f))
                : (s16) (s32) (4096.0f * (1.1f + depth + data_ov028_02206800 + 1.0f) - 0.5f));
        End();
        PopMtx(1);
    }
}

f32 data_ov028_02206800;
}
