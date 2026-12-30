#include "m2c.h"

extern "C" {
typedef struct {
    s32 m[16];
} Mtx44;

void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);
void func_020be960(Mtx44 *, s32, s32, s32);
void func_020be9a4(Mtx44 *, s32, s32);
void func_020be9c8(Mtx44 *, s32, s32);
void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];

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

void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0208ce50(void *);
void func_0208cd78(void *, Mtx44 *, s32);
void func_0208dcbc(void *, s32, s32, s32);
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
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
};

extern "C" void func_ov034_02207c60(void *self, s32 image, s32 palette, void *model, Param param, f32 scale, Mtx44 *view,
                                    f32 bodyAngle, f32 lidAngle) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 zoom;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020be934(&trans);
    func_020be934(&rot);
    func_020be934(&m);
    func_020be960(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020be9ec(&m, &zoom, &m);
    cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.yaw) - 0.5f);
    sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.yaw) - 0.5f);
    func_020be9a4(&rot, sinv, cosv);
    func_020be9ec(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * param.roll) - 0.5f);
    sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * param.roll) - 0.5f);
    func_020be9c8(&rot, sinv, cosv);
    func_020be9ec(&m, &rot, &m);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, param.x, param.y, param.z);
    func_020be9ec(&m, &trans, &m);
    func_020be9ec(&m, view, &m);
    PushMtx();
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_020854e4(data_02101a58, image, palette, 0, 0, -1);
    Color(0x7FFF);
    func_0208ce50(model);
    {
        Matrix world;

        func_0208ce50(model);
        world.mtx = m;
        func_0208cd78(model, &world.mtx, 0);
        {
            Mtx44 body = m;

            func_020be934(&rot);
            cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            func_020be9c8(&rot, sinv, cosv);
            func_020be9ec(&rot, &body, &body);
            world.mtx = body;
        }
        func_0208cd78(model, &world.mtx, 1);
        {
            Mtx44 lid = m;

            func_020be934(&rot);
            cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * lidAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * lidAngle) - 0.5f);
            func_020be9a4(&rot, sinv, cosv);
            func_020be9ec(&rot, &lid, &lid);
            world.mtx = lid;
        }
        func_0208cd78(model, &world.mtx, 2);
        func_0208cd78(model, &world.mtx, 3);
        func_0208cd78(model, &world.mtx, 4);
        func_0208dcbc(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
