#include "m2c.h"

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad_000[0x52C];
    f32 lift;
    f32 tilt;
    s16 parts[3];
} Obj;

extern "C" {
void func_020bcb7c(Mtx44 *);
f64 func_020d6228(f64);
f64 func_020d5bd0(f64);

void func_020bcc34(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bd084(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bef0c(Mtx44 *);
void func_02084120(void *, s32, s32, s32, s32, s32);
extern u8 data_020fea78[];

void func_020bcbc8(Mtx44 *, s32, s32);

void func_02098e50(void *);
void func_02098e68(void *);
void func_0208b708(void *);
void func_0208b630(void *, Mtx44 *, s32);
void func_0208c574(void *, s32, s32, s32);
}

struct Matrix {
    Mtx44 mtx;

    Matrix() {
        func_02098e50(this);
    }
    ~Matrix() {
        func_02098e68(this);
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
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern "C" void func_ov024_021fea88(Obj *self, s32 a, s32 b, void *model) {
    Matrix body;
    Matrix lid;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020bcb7c(&m);
    func_020bcb7c(&trans);
    func_020bd084(&trans, &trans, 0, 0, 0);
    func_020bcc34(&m, &trans, &m);
    func_020bcb7c(&rot);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * (-0.1f + self->tilt)) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * (-0.1f + self->tilt))
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * (-0.1f + self->tilt)) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * (-0.1f + self->tilt)) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * (-0.1f + self->tilt))
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * (-0.1f + self->tilt)) - 0.5f);
    func_020bcbc8(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    func_020bcb7c(&trans);
    func_020bd084(
        &trans, &trans, 0,
        (s32) ((0.7f + self->lift) > 0.0f ? 0.5f + 4096.0f * (0.7f + self->lift) : 4096.0f * (0.7f + self->lift) - 0.5f),
        (s32) (-3.2f > 0.0f ? 0.5f + 4096.0f * -3.2f : 4096.0f * -3.2f - 0.5f));
    func_020bcc34(&m, &trans, &m);
    body.mtx = m;
    func_020bcb7c(&m);
    func_020bcb7c(&rot);
    cosv = (s32) ((f32) func_020d5bd0(0.0f - 3.1415927f * -0.1f) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * -0.1f)
                      : 4096.0f * (f32) func_020d5bd0(0.0f - 3.1415927f * -0.1f) - 0.5f);
    sinv = (s32) ((f32) func_020d6228(0.0f - 3.1415927f * -0.1f) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * -0.1f)
                      : 4096.0f * (f32) func_020d6228(0.0f - 3.1415927f * -0.1f) - 0.5f);
    func_020bcbc8(&rot, sinv, cosv);
    func_020bcc34(&m, &rot, &m);
    func_020bcb7c(&trans);
    func_020bd084(
        &trans, &trans, 0,
        (s32) ((0.7f + self->lift) > 0.0f ? 0.5f + 4096.0f * (0.7f + self->lift) : 4096.0f * (0.7f + self->lift) - 0.5f),
        (s32) (-3.2f > 0.0f ? 0.5f + 4096.0f * -3.2f : 4096.0f * -3.2f - 0.5f));
    func_020bcc34(&m, &trans, &m);
    lid.mtx = m;
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_02084120(data_020fea78, a, b, 0, 0, -1);
    PushMtx();
    func_0208b708(model);
    Color(0x7FFF);
    func_0208b630(model, &body.mtx, 1);
    func_0208b630(model, &body.mtx, 2);
    func_0208b630(model, &body.mtx, 3);
    func_0208b630(model, &body.mtx, 4);
    func_0208b630(model, &lid.mtx, 5);
    func_0208b630(model, &lid.mtx, 6);
    func_0208b630(model, &lid.mtx, 7);
    func_0208b630(model, &lid.mtx, 8);
    func_0208b630(model, &lid.mtx, 9);
    func_0208b630(model, &lid.mtx, 10);
    if (self->parts[0] != -1) {
        func_0208b630(model, &lid.mtx, self->parts[0]);
    }
    if (self->parts[1] != -1) {
        func_0208b630(model, &lid.mtx, self->parts[1]);
    }
    if (self->parts[2] != -1) {
        func_0208b630(model, &lid.mtx, self->parts[2]);
    }
    func_0208c574(model, 0, 0, 0);
    End();
    PopMtx(1);
}
