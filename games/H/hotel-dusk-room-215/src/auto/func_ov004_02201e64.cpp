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
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Model;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    Vec3 verts[4];
} Unk30;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x24];
    u8 unk_2EC;
    u8 unk_2ED;
    u8 pad_2EE[0xA];
    Quad quads[4];
    u8 pad_418[0x538 - 0x418];
    Quad unk_538;
    Quad unk_580;
    Quad unk_5C8;
    s16 unk_610;
    s16 unk_612;
    Entry unk_614;
    Entry unk_640;
    Entry unk_66C;
    Entry unk_698;
    Entry unk_6C4;
    Entry unk_6F0;
    Entry entries[2];
    u8 pad_774[4];
    Model unk_778;
    u8 pad_798[0x20];
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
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
void func_02098e64(void *);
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
    void Identity() {
        func_02098e64(this);
    }
};

extern "C" {
s32 func_0208b564(Model *, Matrix *, s32);

void func_ov004_02201e64(Obj *self, s32 texture, s32 palette, Model *model, Entry entry, f32 size, Mtx44 *mtx, f32 leftAngle,
                         f32 rightAngle) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 scale;
    Mtx44 m;
    s32 sine;
    s32 cosine;

    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&m);
    func_020bc8bc(&scale, (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f),
                  (s32) (size > 0.0f ? size * 4096.0f + 0.5f : size * 4096.0f - 0.5f));
    func_020bc948(&m, &scale, &m);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleX) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleX) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleX) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleX) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleX) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleX) * 4096.0f - 0.5f);
    func_020bc8dc(&rot, sine, cosine);
    func_020bc948(&m, &rot, &m);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleY) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleY) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleY) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleY) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleY) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleY) * 4096.0f - 0.5f);
    func_020bc900(&rot, sine, cosine);
    func_020bc948(&m, &rot, &m);
    cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleZ) > 0.0f
                        ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleZ) * 4096.0f + 0.5f
                        : (f32) func_020d58e4(0.0f - 3.1415927f * entry.scaleZ) * 4096.0f - 0.5f);
    sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleZ) > 0.0f
                        ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleZ) * 4096.0f + 0.5f
                        : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scaleZ) * 4096.0f - 0.5f);
    func_020bc924(&rot, sine, cosine);
    func_020bc948(&m, &rot, &m);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, entry.pos.x, entry.pos.y, entry.pos.z);
    func_020bc948(&m, &trans, &m);
    func_020bc948(&m, mtx, &m);
    PushMtx();
    AlphaTest(1);
    AlphaBlend();
    func_02083cd0(data_020fe578, texture, palette, 0, 0, -1);
    Color(0x7FFF);
    func_0208b63c(model);
    {
        Matrix world;
        Mtx44 left;
        Mtx44 right;

        world.Identity();
        func_0208b63c(model);
        world.m = m;
        func_0208b564(model, &world, 0);
        world.Identity();
        left = m;
        func_020bc890(&rot);
        cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * leftAngle) > 0.0f
                            ? (f32) func_020d58e4(0.0f - 3.1415927f * leftAngle) * 4096.0f + 0.5f
                            : (f32) func_020d58e4(0.0f - 3.1415927f * leftAngle) * 4096.0f - 0.5f);
        sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * leftAngle) > 0.0f
                            ? (f32) func_020d5f3c(0.0f - 3.1415927f * leftAngle) * 4096.0f + 0.5f
                            : (f32) func_020d5f3c(0.0f - 3.1415927f * leftAngle) * 4096.0f - 0.5f);
        func_020bc900(&rot, sine, cosine);
        func_020bc948(&rot, &left, &left);
        world.m = left;
        func_0208b564(model, &world, 1);
        world.Identity();
        right = m;
        func_020bc890(&rot);
        cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * rightAngle) > 0.0f
                            ? (f32) func_020d58e4(0.0f - 3.1415927f * rightAngle) * 4096.0f + 0.5f
                            : (f32) func_020d58e4(0.0f - 3.1415927f * rightAngle) * 4096.0f - 0.5f);
        sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * rightAngle) > 0.0f
                            ? (f32) func_020d5f3c(0.0f - 3.1415927f * rightAngle) * 4096.0f + 0.5f
                            : (f32) func_020d5f3c(0.0f - 3.1415927f * rightAngle) * 4096.0f - 0.5f);
        func_020bc900(&rot, sine, cosine);
        func_020bc948(&rot, &right, &right);
        world.m = right;
        func_0208b564(model, &world, 2);
        func_0208c4a8(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
}
