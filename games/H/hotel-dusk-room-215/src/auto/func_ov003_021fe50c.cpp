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
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
extern u8 data_020fe578[];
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
void func_02098e48(void *);
void func_02098e60(void *);
s32 func_0208b63c(Model *);
s32 func_0208c4a8(Model *, u32, s32, s32);
}

struct Matrix {
    Mtx44 m;

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
};

extern "C" {
s32 func_0208b5b4(Model *, Matrix *);

void func_ov003_021fe50c(Obj *self, Entry entry, Mtx44 *mtx) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scale;
    Mtx44 m;
    s32 sine;
    s32 cosine;
    f32 size;

    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&m);
    size = 0.1f;
    func_020bc8bc(&scale, (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f));
    func_020bc948(&m, &scale, &m);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
    func_020bc924(&rot, sine, cosine);
    func_020bc948(&m, &rot, &m);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, entry.pos.x, entry.pos.y, entry.pos.z);
    func_020bc948(&m, &trans, &m);
    func_020bc890(&trans);
    func_020bcd98(
        &trans, &trans,
        (s32) ((0.5f * entry.width) > 0.0f ? (0.5f * entry.width) * 4096.0f + 0.5f : (0.5f * entry.width) * 4096.0f - 0.5f), 0,
        (s32) ((0.5f * entry.height) > 0.0f ? (0.5f * entry.height) * 4096.0f + 0.5f
                                            : (0.5f * entry.height) * 4096.0f - 0.5f));
    func_020bc948(&m, &trans, &m);
    func_020bc948(&m, mtx, &m);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_0208b63c(&self->unk_8FC);
    Color(0x7FFF);
    {
        Matrix world;

        world.m = m;
        func_0208b5b4(&self->unk_8FC, &world);
        func_0208c4a8(&self->unk_8FC, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
}
