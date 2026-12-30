#include "m2c.h"

extern "C" {
s32 func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
void func_0209a9cc(void *, const void *);
s32 func_0209aa0c(void *, f32, f32, f32);
void func_0209ab38(void *, f32);
void func_0209ab6c(void *, f32);
void func_0209aba0(void *, f32);
}

struct Matrix {
    s32 m[4][4];

    Matrix() {
        func_0209a98c(this);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
    void Identity() {
        func_0209a9a8(this);
    }
    void Multiply(const Matrix &other) {
        func_0209a9cc(this, &other);
    }
    void RotateX(f32 angle) {
        func_0209ab38(this, angle);
    }
    void RotateY(f32 angle) {
        func_0209ab6c(this, angle);
    }
    void RotateZ(f32 angle) {
        func_0209aba0(this, angle);
    }
};

struct Obj {
    u8 pad_000[0x478];
    f32 rotZ;
    f32 rotY;
    f32 rotX;
    u8 pad_484[0xC];
    f32 lidAngle;
    f32 flapAngle;
    u8 pad_498[0x2C];
    s16 state;
};

extern "C" {
void func_0208cd78(void *, Matrix *, s32);
void func_0208ce50(void *);
void func_0208dcbc(void *, s32, s32, s32);
void func_020854e4(void *, s32, s32, s32, s32, s32);
void func_0208ddb8(void *, void *, s32);
void func_0208de40(void *, s32, s32);
void func_ov023_02203a18(Obj *, Matrix *);
extern u8 data_02101a58[];
extern u8 data_ov023_02204518[];
extern f32 data_ov023_02204520[];

static inline void AlphaTest(u16 reference) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = reference;
}

static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u32 color) {
    *(volatile u32 *) 0x04000480 = color;
}

void func_ov023_02202510(Obj *self, s32 arg1, s32 arg2, void *model) {
    Matrix rotX;
    Matrix rotY;
    Matrix rotZ;
    Matrix offset;
    Matrix world;
    Matrix move;
    Matrix spin;
    Matrix back;

    move.Identity();
    world.Identity();
    rotX.Identity();
    rotY.Identity();
    rotZ.Identity();
    offset.Identity();
    Matrix lidLeft;
    Matrix lidRight;
    Matrix flapFront;
    Matrix flapBack;
    lidLeft.Identity();
    lidRight.Identity();
    flapFront.Identity();
    flapBack.Identity();
    func_0209aa0c(&move, 0.0f, data_ov023_02204520[0], 0.0f);
    rotX.RotateX(3.1415923f * self->rotX / 180.0f);
    rotY.RotateY(3.1415923f * self->rotY / 180.0f);
    rotZ.RotateZ(3.1415923f * self->rotZ / 180.0f);
    world.Multiply(move);
    world.Multiply(rotZ);
    world.Multiply(rotX);
    world.Multiply(rotY);
    move.Identity();
    spin.Identity();
    back.Identity();
    func_0209aa0c(&move, -5.0f, -2.5f, 1.5f);
    spin.RotateZ(3.1415923f * (0.0f - self->lidAngle) / 180.0f);
    func_0209aa0c(&back, 5.0f, 2.5f, -1.5f);
    lidLeft.Multiply(move);
    lidLeft.Multiply(spin);
    lidLeft.Multiply(back);
    move.Identity();
    spin.Identity();
    back.Identity();
    func_0209aa0c(&move, 5.0f, -2.5f, 1.5f);
    spin.RotateZ(3.1415923f * self->lidAngle / 180.0f);
    func_0209aa0c(&back, -5.0f, 2.5f, -1.5f);
    lidRight.Multiply(move);
    lidRight.Multiply(spin);
    lidRight.Multiply(back);
    move.Identity();
    spin.Identity();
    back.Identity();
    func_0209aa0c(&move, 0.0f, -2.5f, -6.25f);
    spin.RotateX(3.1415923f * (0.0f - self->flapAngle) / 180.0f);
    func_0209aa0c(&back, 0.0f, 2.5f, 6.25f);
    flapFront.Multiply(move);
    flapFront.Multiply(spin);
    flapFront.Multiply(back);
    move.Identity();
    spin.Identity();
    back.Identity();
    func_0209aa0c(&move, 0.0f, -2.5f, 6.588f);
    spin.RotateX(3.1415923f * self->flapAngle / 180.0f);
    func_0209aa0c(&back, 0.0f, 2.5f, -6.588f);
    flapBack.Multiply(move);
    flapBack.Multiply(spin);
    flapBack.Multiply(back);
    lidLeft.Multiply(world);
    lidRight.Multiply(world);
    flapFront.Multiply(world);
    flapBack.Multiply(world);
    func_0209aa0c(&offset, 0.0f, 0.0f, -15.0f);
    world.Multiply(offset);
    lidLeft.Multiply(offset);
    lidRight.Multiply(offset);
    flapFront.Multiply(offset);
    flapBack.Multiply(offset);
    func_ov023_02203a18(self, &world);
    func_ov023_02203a18(self, &lidLeft);
    func_ov023_02203a18(self, &lidRight);
    func_ov023_02203a18(self, &flapFront);
    func_ov023_02203a18(self, &flapBack);
    AlphaTest(1);
    AlphaBlend();
    func_020854e4(data_02101a58, arg1, arg2, 0, 0, -1);
    func_0208ddb8(model, data_ov023_02204518, 1);
    PushMtx();
    func_0208ce50(model);
    Color(0x7FFF);
    func_0208cd78(model, &world, 1);
    func_0208cd78(model, &lidLeft, 2);
    func_0208cd78(model, &lidRight, 5);
    func_0208cd78(model, &flapFront, 3);
    func_0208cd78(model, &flapBack, 4);
    if (self->state >= 10) {
        func_0208de40(model, 6, 1);
        func_0208cd78(model, &world, 6);
    } else {
        func_0208de40(model, 6, 0);
    }
    func_0208dcbc(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
