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
    s32 unk_10[3];
    f32 eyeY;
    s32 unk_20[6];
    f32 ballLimit;
    s32 unk_3C[3];
    f32 eyeZ;
} Config;

extern Config data_ov011_02208460;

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

void func_0208a778();
void func_0208a7c0();
void func_0208a7d8();
void func_0208a800(void *camera, s32 fov, f32 aspect, f32 near, f32 far);
void func_0208aa4c(void *camera, Vec3 *up);
void func_0208aa68(void *camera, Vec3 *eye);
void func_0208aa84(void *camera, Vec3 *right);
void func_0208aaa0(void *camera, Vec3 *target);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_ov011_02202948(Self *self) {
    func_0208a778(self->camera, 0, 0, 0);
    func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->camera, 1);
    func_0208a800(self->camera, data_ov011_02208460.unk_00, 1.3350785f, 0.1f, 60.0f);
    Vec3_Set(&self->eye, 0,
             (s32) (data_ov011_02208460.eyeY > 0.0f ? 0.5f + 4096.0f * data_ov011_02208460.eyeY
                                                    : 4096.0f * data_ov011_02208460.eyeY - 0.5f),
             (s32) (data_ov011_02208460.eyeZ > 0.0f ? 0.5f + 4096.0f * data_ov011_02208460.eyeZ
                                                    : 4096.0f * data_ov011_02208460.eyeZ - 0.5f));
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->target, 0,
             (s32) ((data_ov011_02208460.eyeY - 2.5f) > 0.0f ? 0.5f + 4096.0f * (data_ov011_02208460.eyeY - 2.5f)
                                                             : 4096.0f * (data_ov011_02208460.eyeY - 2.5f) - 0.5f),
             (s32) ((data_ov011_02208460.eyeZ - 16.0f) > 0.0f ? 0.5f + 4096.0f * (data_ov011_02208460.eyeZ - 16.0f)
                                                              : 4096.0f * (data_ov011_02208460.eyeZ - 16.0f) - 0.5f));
    Vec3_Set(&self->right, -0x1000, 0, 0);
    func_0208aa68(self->camera, &self->eye);
    func_0208aa84(self->camera, &self->right);
    func_0208aa4c(self->camera, &self->up);
    func_0208aaa0(self->camera, &self->target);
}
