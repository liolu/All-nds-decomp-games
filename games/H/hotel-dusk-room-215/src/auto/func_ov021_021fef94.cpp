#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 unk_14;
    f32 rot;
    u8 active;
    s32 unk_20[2];
} Quad;

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x4E8];
    s16 *ids;
} Obj;

extern "C" {
Tex *func_020842ac(void *, s32);
void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_02098e48(void *);
void func_02098e60(void *);
void func_0208b63c(void *);
void func_0208b564(void *, Mtx44 *, s32);
void func_0208c4a8(void *, s32, s32, s32);
}

struct Matrix {
    Mtx44 mtx;

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
};

static inline void AlphaTestOn(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
}
static inline void AlphaRef(u16 ref) {
    *(volatile u16 *) 0x04000340 = ref;
}
static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}
static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}
static inline void AlphaTest(void) {
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern "C" void func_ov021_021fef94(Obj *self, s32 a, s32 b, void *model, Quad quad, f32 scale, Mtx44 *mtx, f32 pitch,
                                    f32 yaw) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 zoom;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020bc890(&trans);
    func_020bc890(&rot);
    func_020bc890(&m);
    func_020bc8bc(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bc948(&m, &zoom, &m);
    cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * quad.rot) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rot)
                      : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * quad.rot) - 0.5f);
    sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * quad.rot) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rot)
                      : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * quad.rot) - 0.5f);
    func_020bc924(&rot, sinv, cosv);
    func_020bc948(&m, &rot, &m);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, quad.x, quad.y, quad.z);
    func_020bc948(&m, &trans, &m);
    func_020bc948(&m, mtx, &m);
    PushMtx();
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_02083cd0(data_020fe578, a, b, 0, 0, -1);
    Color(0x7FFF);
    func_0208b63c(model);
    {
        Matrix world;

        func_0208b63c(model);
        world.mtx = m;
        func_0208b564(model, &world.mtx, 0);
        {
            Mtx44 body = m;
            Mtx44 move;
            Mtx44 back;

            func_020bc890(&rot);
            func_020bc890(&move);
            func_020bcd98(&move, &move, 0, 0, 0);
            func_020bc948(&move, &body, &body);
            cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * pitch) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * pitch)
                              : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * pitch) - 0.5f);
            sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * pitch) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * pitch)
                              : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * pitch) - 0.5f);
            func_020bc8dc(&rot, sinv, cosv);
            func_020bc948(&rot, &body, &body);
            func_020bc890(&back);
            func_020bcd98(&back, &back, 0, 0, 0);
            func_020bc948(&back, &body, &body);
            world.mtx = body;
        }
        for (s32 i = 3; i <= 6; i++) {
            func_0208b564(model, &world.mtx, self->ids[i]);
        }
        {
            Mtx44 door = m;

            func_020bc890(&rot);
            cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * yaw) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * yaw)
                              : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * yaw) - 0.5f);
            sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * yaw) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * yaw)
                              : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * yaw) - 0.5f);
            func_020bc900(&rot, sinv, cosv);
            func_020bc948(&rot, &door, &door);
            world.mtx = door;
        }
        for (s32 i = 7; i <= 8; i++) {
            func_0208b564(model, &world.mtx, self->ids[i]);
        }
        func_0208c4a8(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
