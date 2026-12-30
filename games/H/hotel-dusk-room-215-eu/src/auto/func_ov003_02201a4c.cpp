#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 unk_18;
    u8 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
} Entry;

typedef struct {
    Vec3 pos;
    u8 unk_0C;
} Point;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    s32 unk_00[8];
} Model;

typedef struct {
    u8 pad_000[0x2A0];
    s16 unk_2A0;
    Vec3 eye;
    Vec3 target;
    u8 pad_2BC[0x24];
    u8 unk_2E0;
    s16 unk_2E2;
    Quad quads[4];
    Quad board;
    Entry entries[0x14];
    Point points[0x14];
    Model unk_8FC;
} Obj;

extern "C" {
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
void func_020be934(Mtx44 *);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be980(Mtx44 *, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
extern u8 data_02101a58[];
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void AlphaTest(s32 ref) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = ref;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern "C" {
void func_0209a98c(void *);
void func_0209a9a4(void *);
s32 func_0208ce50(Model *);
s32 func_0208dcbc(Model *, u32, s32, s32);
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
};

extern "C" {
s32 func_0208cdc8(Model *, Matrix *);

void func_ov003_02201a4c(Obj *self, Entry entry, Mtx44 *mtx) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scale;
    Mtx44 m;
    s32 sine;
    s32 cosine;
    f32 size;

    func_020be934(&trans);
    func_020be934(&rot);
    func_020be934(&m);
    size = 0.1f;
    func_020be960(&scale, (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f));
    func_020be9ec(&m, &scale, &m);
    cosine = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                        ? (f32) func_020d7a8c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                        : (f32) func_020d7a8c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                        ? (f32) func_020d80e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                        : (f32) func_020d80e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
    func_020be9c8(&rot, sine, cosine);
    func_020be9ec(&m, &rot, &m);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, entry.pos.x, entry.pos.y, entry.pos.z);
    func_020be9ec(&m, &trans, &m);
    func_020be934(&trans);
    func_020bee3c(
        &trans, &trans,
        (s32) ((0.5f * entry.width) > 0.0f ? (0.5f * entry.width) * 4096.0f + 0.5f : (0.5f * entry.width) * 4096.0f - 0.5f), 0,
        (s32) ((0.5f * entry.height) > 0.0f ? (0.5f * entry.height) * 4096.0f + 0.5f
                                            : (0.5f * entry.height) * 4096.0f - 0.5f));
    func_020be9ec(&m, &trans, &m);
    func_020be9ec(&m, mtx, &m);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_0208ce50(&self->unk_8FC);
    Color(0x7FFF);
    {
        Matrix world;

        world.m = m;
        func_0208cdc8(&self->unk_8FC, &world);
        func_0208dcbc(&self->unk_8FC, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
}
