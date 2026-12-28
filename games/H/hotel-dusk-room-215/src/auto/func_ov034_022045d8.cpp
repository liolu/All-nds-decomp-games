#include "m2c.h"

extern "C" {
typedef struct {
    s32 m[16];
} Mtx44;

void func_020bc890(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_02083cd0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe578[];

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

static inline void AlphaTestOn(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
}

static inline void AlphaRef(u16 ref) {
    *(volatile u16 *) 0x04000340 = ref;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_02098e48(void *);
void func_02098e60(void *);
void func_0208b63c(void *);
void func_0208b564(void *, Mtx44 *, s32);
void func_0208c4a8(void *, s32, s32, s32);
}

struct Param {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[3];
    f32 yaw;
    f32 roll;
    s32 unk_20;
};

struct Matrix {
    Mtx44 mtx;

    Matrix() {
        func_02098e48(this);
    }
    ~Matrix() {
        func_02098e60(this);
    }
};

extern "C" void func_ov034_022045d8(void *self, s32 image, s32 palette, void *model, Param param, f32 scale, Mtx44 *view,
                                    f32 bodyAngle, f32 lidAngle) {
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
    cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.yaw) - 0.5f);
    sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.yaw) - 0.5f);
    func_020bc900(&rot, sinv, cosv);
    func_020bc948(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * param.roll) - 0.5f);
    sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * param.roll) - 0.5f);
    func_020bc924(&rot, sinv, cosv);
    func_020bc948(&m, &rot, &m);
    func_020bc890(&trans);
    func_020bcd98(&trans, &trans, param.x, param.y, param.z);
    func_020bc948(&m, &trans, &m);
    func_020bc948(&m, view, &m);
    PushMtx();
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_02083cd0(data_020fe578, image, palette, 0, 0, -1);
    Color(0x7FFF);
    func_0208b63c(model);
    {
        Matrix world;

        func_0208b63c(model);
        world.mtx = m;
        func_0208b564(model, &world.mtx, 0);
        {
            Mtx44 body = m;

            func_020bc890(&rot);
            cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            func_020bc924(&rot, sinv, cosv);
            func_020bc948(&rot, &body, &body);
            world.mtx = body;
        }
        func_0208b564(model, &world.mtx, 1);
        {
            Mtx44 lid = m;

            func_020bc890(&rot);
            cosv = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d58e4(0.0f - 3.1415927f * lidAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d5f3c(0.0f - 3.1415927f * lidAngle) - 0.5f);
            func_020bc900(&rot, sinv, cosv);
            func_020bc948(&rot, &lid, &lid);
            world.mtx = lid;
        }
        func_0208b564(model, &world.mtx, 2);
        func_0208b564(model, &world.mtx, 3);
        func_0208b564(model, &world.mtx, 4);
        func_0208c4a8(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
