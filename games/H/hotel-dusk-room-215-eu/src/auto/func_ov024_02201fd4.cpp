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
void func_020be934(Mtx44 *);
f64 func_020d80e4(f64);
f64 func_020d7a8c(f64);

void func_020be9ec(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
void func_020854e4(void *, s32, s32, s32, s32, s32);
extern u8 data_02101a58[];

void func_020be980(Mtx44 *, s32, s32);

void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0208ce50(void *);
void func_0208cd78(void *, Mtx44 *, s32);
void func_0208dcbc(void *, s32, s32, s32);
}

struct Matrix {
    Mtx44 mtx;

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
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

extern "C" void func_ov024_02201fd4(Obj *self, s32 a, s32 b, void *model) {
    Matrix body;
    Matrix lid;
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 m;
    s32 cosv;
    s32 sinv;

    func_020be934(&m);
    func_020be934(&trans);
    func_020bee3c(&trans, &trans, 0, 0, 0);
    func_020be9ec(&m, &trans, &m);
    func_020be934(&rot);
    cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * (-0.1f + self->tilt)) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * (-0.1f + self->tilt))
                      : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * (-0.1f + self->tilt)) - 0.5f);
    sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * (-0.1f + self->tilt)) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * (-0.1f + self->tilt))
                      : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * (-0.1f + self->tilt)) - 0.5f);
    func_020be980(&rot, sinv, cosv);
    func_020be9ec(&m, &rot, &m);
    func_020be934(&trans);
    func_020bee3c(
        &trans, &trans, 0,
        (s32) ((0.7f + self->lift) > 0.0f ? 0.5f + 4096.0f * (0.7f + self->lift) : 4096.0f * (0.7f + self->lift) - 0.5f),
        (s32) (-3.2f > 0.0f ? 0.5f + 4096.0f * -3.2f : 4096.0f * -3.2f - 0.5f));
    func_020be9ec(&m, &trans, &m);
    body.mtx = m;
    func_020be934(&m);
    func_020be934(&rot);
    cosv = (s32) ((f32) func_020d7a8c(0.0f - 3.1415927f * -0.1f) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * -0.1f)
                      : 4096.0f * (f32) func_020d7a8c(0.0f - 3.1415927f * -0.1f) - 0.5f);
    sinv = (s32) ((f32) func_020d80e4(0.0f - 3.1415927f * -0.1f) > 0.0f
                      ? 0.5f + 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * -0.1f)
                      : 4096.0f * (f32) func_020d80e4(0.0f - 3.1415927f * -0.1f) - 0.5f);
    func_020be980(&rot, sinv, cosv);
    func_020be9ec(&m, &rot, &m);
    func_020be934(&trans);
    func_020bee3c(
        &trans, &trans, 0,
        (s32) ((0.7f + self->lift) > 0.0f ? 0.5f + 4096.0f * (0.7f + self->lift) : 4096.0f * (0.7f + self->lift) - 0.5f),
        (s32) (-3.2f > 0.0f ? 0.5f + 4096.0f * -3.2f : 4096.0f * -3.2f - 0.5f));
    func_020be9ec(&m, &trans, &m);
    lid.mtx = m;
    AlphaTestOn();
    AlphaRef(1);
    AlphaBlend();
    func_020854e4(data_02101a58, a, b, 0, 0, -1);
    PushMtx();
    func_0208ce50(model);
    Color(0x7FFF);
    func_0208cd78(model, &body.mtx, 1);
    func_0208cd78(model, &body.mtx, 2);
    func_0208cd78(model, &body.mtx, 3);
    func_0208cd78(model, &body.mtx, 4);
    func_0208cd78(model, &lid.mtx, 5);
    func_0208cd78(model, &lid.mtx, 6);
    func_0208cd78(model, &lid.mtx, 7);
    func_0208cd78(model, &lid.mtx, 8);
    func_0208cd78(model, &lid.mtx, 9);
    func_0208cd78(model, &lid.mtx, 10);
    if (self->parts[0] != -1) {
        func_0208cd78(model, &lid.mtx, self->parts[0]);
    }
    if (self->parts[1] != -1) {
        func_0208cd78(model, &lid.mtx, self->parts[1]);
    }
    if (self->parts[2] != -1) {
        func_0208cd78(model, &lid.mtx, self->parts[2]);
    }
    func_0208dcbc(model, 0, 0, 0);
    End();
    PopMtx(1);
}
