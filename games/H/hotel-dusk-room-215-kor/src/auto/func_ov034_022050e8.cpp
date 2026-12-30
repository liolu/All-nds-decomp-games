#include "m2c.h"

extern "C" {
typedef struct {
    s32 m[16];
} Mtx44;

void func_020bd5b8(Mtx44 *);
f64 func_020d6390(f64);
f64 func_020d5d38(f64);
void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_020bd824(Mtx44 *, s32, s32);
void func_020bd848(Mtx44 *, s32, s32);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020849f0(void *, s32, s32, s32, s32, s32);
extern u8 data_020fe9bc[];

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

void func_0209a8f0(void *);
void func_0209a908(void *);
void func_0208cea4(void *);
void func_0208cdcc(void *, Mtx44 *, s32);
void func_0208dd10(void *, s32, s32, s32);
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
        func_0209a8f0(this);
    }
    ~Matrix() {
        func_0209a908(this);
    }
};

extern "C" void func_ov034_022050e8(void *self, s32 image, s32 palette, void *model, Param param, f32 scale, Mtx44 *view,
                                    f32 bodyAngle, f32 lidAngle) {
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 zoom;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020bd5b8(&trans);
    func_020bd5b8(&rot);
    func_020bd5b8(&m);
    func_020bd6bc(&zoom, (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f),
                  (s32) (scale > 0.0f ? 0.5f + 4096.0f * scale : 4096.0f * scale - 0.5f));
    func_020bd86c(&m, &zoom, &m);
    cosv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.yaw) - 0.5f);
    sinv = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * param.yaw) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.yaw)
                      : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.yaw) - 0.5f);
    func_020bd824(&rot, sinv, cosv);
    func_020bd86c(&m, &rot, &m);
    cosv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * param.roll) - 0.5f);
    sinv = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * param.roll) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.roll)
                      : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * param.roll) - 0.5f);
    func_020bd848(&rot, sinv, cosv);
    func_020bd86c(&m, &rot, &m);
    func_020bd5b8(&trans);
    func_020bd5e4(&trans, &trans, param.x, param.y, param.z);
    func_020bd86c(&m, &trans, &m);
    func_020bd86c(&m, view, &m);
    PushMtx();
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_020849f0(data_020fe9bc, image, palette, 0, 0, -1);
    Color(0x7FFF);
    func_0208cea4(model);
    {
        Matrix world;

        func_0208cea4(model);
        world.mtx = m;
        func_0208cdcc(model, &world.mtx, 0);
        {
            Mtx44 body = m;

            func_020bd5b8(&rot);
            cosv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * bodyAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * bodyAngle)
                              : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * bodyAngle) - 0.5f);
            func_020bd848(&rot, sinv, cosv);
            func_020bd86c(&rot, &body, &body);
            world.mtx = body;
        }
        func_0208cdcc(model, &world.mtx, 1);
        {
            Mtx44 lid = m;

            func_020bd5b8(&rot);
            cosv = (s32) ((f32) func_020d5d38(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d5d38(0.0f - 3.1415927f * lidAngle) - 0.5f);
            sinv = (s32) ((f32) func_020d6390(0.0f - 3.1415927f * lidAngle) > 0.0f
                              ? 0.5f + 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * lidAngle)
                              : 4096.0f * (f32) func_020d6390(0.0f - 3.1415927f * lidAngle) - 0.5f);
            func_020bd824(&rot, sinv, cosv);
            func_020bd86c(&rot, &lid, &lid);
            world.mtx = lid;
        }
        func_0208cdcc(model, &world.mtx, 2);
        func_0208cdcc(model, &world.mtx, 3);
        func_0208cdcc(model, &world.mtx, 4);
        func_0208dd10(model, 0, 0, 0);
        End();
        PopMtx(1);
    }
}
