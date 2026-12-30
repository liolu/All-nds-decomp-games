#include "m2c.h"

extern "C" {
typedef struct {
    s32 m[16];
} Mtx44;

void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);
void func_020bcba8(Mtx44 *, s32, s32, s32);
void func_020bcbec(Mtx44 *, s32, s32);
void func_020bcc10(Mtx44 *, s32, s32);
void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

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

void func_02098e50(void *);
void func_02098e68(void *);
void func_0208b708(void *);
void func_0208b630(void *, Mtx44 *, s32);
void func_0208c574(void *, s32, s32, s32);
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
        func_02098e50(this);
    }
    ~Matrix() {
        func_02098e68(this);
    }
};

extern "C" void func_ov034_02204788(void *self, s32 image, s32 palette, void *model, Param param, f32 scale, Mtx44 *view,
                                    f32 bodyAngle, f32 lidAngle) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 zoom;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020bcb7c(&trans);
    func_020bcb7c(&rot);
    func_020bcb7c(&m);
    func_020bcba8(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bcc34(&m, &zoom, &m);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * param.yaw) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * param.yaw) - 0.5f);
    func_020bcbec(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * param.roll) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * param.roll) - 0.5f);
    func_020bcc10(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    func_020bcb7c(&trans);
    func_020bd084(&trans, &trans, param.x, param.y, param.z);
    func_020bcc34(&m, &trans, &m);
    func_020bcc34(&m, view, &m);
    PushMtx();
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_02084120(data_020fea78, image, palette, 0, 0, -1);
    Color(0x7FFF);
    func_0208b708(model);
    {
        Matrix world;

        func_0208b708(model);
        world.mtx = m;
        func_0208b630(model, &world.mtx, 0);
        {
            Mtx44 body = m;

            func_020bcb7c(&rot);
            cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            func_020bcc10(&rot, sinv, cosv);
            func_020bcc34(&rot, &body, &body);
            world.mtx = body;
        }
        func_0208b630(model, &world.mtx, 1);
        {
            Mtx44 lid = m;

            func_020bcb7c(&rot);
            cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * lidAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * lidAngle) - 0.5f);
            func_020bcbec(&rot, sinv, cosv);
            func_020bcc34(&rot, &lid, &lid);
            world.mtx = lid;
        }
        func_0208b630(model, &world.mtx, 2);
        func_0208b630(model, &world.mtx, 3);
        func_0208b630(model, &world.mtx, 4);
        func_0208c574(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
