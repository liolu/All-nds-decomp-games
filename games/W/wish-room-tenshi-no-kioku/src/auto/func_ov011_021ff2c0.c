#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 fov;
    s16 unk_06;
    s32 unk_08;
    f32 limit;
    f32 eyeY;
    s32 unk_14[6];
    f32 eyeZ;
    s32 unk_30[2];
    f32 ballLimit;
} Config;

extern Config data_ov011_02204dc0;

typedef struct {
    u8 pad_000[0x2B4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2CC[0xC];
    Vec3 right;
    Vec3 up;
    u8 pad_2F0[0x6C8];
    u8 camera[0x40];
} Self;

void func_020893b4();
void func_020893fc();
void func_02089414();
void func_0208943c(void *camera, s32 fov, f32 aspect, f32 near, f32 far);
void func_02089688(void *camera, Vec3 *up);
void func_020896a4(void *camera, Vec3 *eye);
void func_020896c0(void *camera, Vec3 *right);
void func_020896dc(void *camera, Vec3 *target);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_ov011_021ff2c0(Self *self) {
    func_020893b4(self->camera, 0, 0, 0);
    func_020893fc(self->camera, 0, 0, 0xFF, 0xBF);
    func_02089414(self->camera, 1);
    func_0208943c(self->camera, data_ov011_02204dc0.unk_00, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0,
             (s32) (data_ov011_02204dc0.eyeY > 0.0f ? 0.5f + 4096.0f * data_ov011_02204dc0.eyeY
                                                    : 4096.0f * data_ov011_02204dc0.eyeY - 0.5f),
             (s32) (data_ov011_02204dc0.eyeZ > 0.0f ? 0.5f + 4096.0f * data_ov011_02204dc0.eyeZ
                                                    : 4096.0f * data_ov011_02204dc0.eyeZ - 0.5f));
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0,
             (s32) ((data_ov011_02204dc0.eyeY - 2.5f) > 0.0f ? 0.5f + 4096.0f * (data_ov011_02204dc0.eyeY - 2.5f)
                                                             : 4096.0f * (data_ov011_02204dc0.eyeY - 2.5f) - 0.5f),
             (s32) ((data_ov011_02204dc0.eyeZ - 16.0f) > 0.0f ? 0.5f + 4096.0f * (data_ov011_02204dc0.eyeZ - 16.0f)
                                                              : 4096.0f * (data_ov011_02204dc0.eyeZ - 16.0f) - 0.5f));
    Vec3_Set(&self->right, -0x1000, 0, 0);
    func_020896a4(self->camera, &self->eye);
    func_020896c0(self->camera, &self->right);
    func_02089688(self->camera, &self->up);
    func_020896dc(self->camera, &self->target);
}
