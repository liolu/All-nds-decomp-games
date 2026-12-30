#include "m2c.h"

extern "C" {
void func_0209a98c(void *);
void func_0209a9a4(void *);
void func_0209a9a8(void *);
void func_0209a9cc(void *, const void *);
void func_0209aa0c(void *, f32, f32, f32);
void func_0209ab38(void *, f32);
void func_0209ab6c(void *, f32);
void func_0209aba0(void *, f32);
void func_0209ad14(void *, s32, s32, s32);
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
    void ScaleFx(s32 x, s32 y, s32 z) {
        func_0209ad14(this, x, y, z);
    }
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct Obj {
    u8 unk_000[0x2AC];
    u16 state;
    u8 unk_2AE[0x474 - 0x2AE];
    Vec3f pos;
    Vec3f rot;
    Vec3f move;
    u8 unk_498[0x165C - 0x498];
    f32 coverAngle;
    f32 handleAngle;
    Vec3f coverPivot;
    Vec3f handlePivot;
    u8 unk_167C[0x1688 - 0x167C];
    s16 handlePart;
    s16 coverPart;
};

extern "C" {
void func_0208cd78(void *, Matrix *, s32);
void func_0208ce50(void *);
void func_0208dcbc(void *, s32, s32, s32);
s32 func_0208dd2c(void *);
void func_ov026_02201d34(Obj *, Matrix *);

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

void func_ov026_02201944(Obj *self, s32 arg1, s32 arg2, void *model) {
    Matrix unused0;
    Matrix unused1;
    Matrix unused2;
    Matrix place;
    Matrix world;
    Matrix cover;
    Matrix handle;
    Matrix move;
    Matrix back;
    Matrix spin;
    s16 i;
    s32 count;

    unused0.Identity();
    unused1.Identity();
    unused2.Identity();
    place.Identity();
    world.Identity();
    cover.Identity();
    handle.Identity();
    func_0209aa0c(&place, self->pos.x, self->pos.y, self->pos.z);
    world.Multiply(place);
    if (self->state == 2) {
        move.Identity();
        spin.Identity();
        back.Identity();
        func_0209aa0c(&move, self->coverPivot.x, self->coverPivot.y, self->coverPivot.z);
        spin.RotateZ(3.1415922f * self->coverAngle / 180.0f);
        func_0209aa0c(&back, 0.0f - self->coverPivot.x, 0.0f - self->coverPivot.y, 0.0f - self->coverPivot.z);
        cover.Multiply(move);
        cover.Multiply(spin);
        cover.Multiply(back);
        cover.Multiply(world);
    }
    move.Identity();
    spin.Identity();
    back.Identity();
    func_0209aa0c(&move, self->handlePivot.x, self->handlePivot.y, self->handlePivot.z);
    spin.RotateY(3.1415922f * self->handleAngle / 180.0f);
    func_0209aa0c(&back, 0.0f - self->handlePivot.x, 0.0f - self->handlePivot.y, 0.0f - self->handlePivot.z);
    handle.Multiply(move);
    handle.Multiply(spin);
    handle.Multiply(back);
    handle.Multiply(world);
    func_ov026_02201d34(self, &world);
    func_ov026_02201d34(self, &cover);
    func_ov026_02201d34(self, &handle);
    AlphaTest(1);
    AlphaBlend();
    PushMtx();
    func_0208ce50(model);
    Color(0x7FFF);
    count = func_0208dd2c(model);
    for (i = 0; i < count; i++) {
        if (i != self->coverPart && i != self->handlePart) {
            func_0208cd78(model, &world, i);
        }
    }
    func_0208cd78(model, &cover, self->coverPart);
    func_0208cd78(model, &handle, self->handlePart);
    func_0208dcbc(model, 0, 0, 0);
    End();
    PopMtx(1);
}
}
