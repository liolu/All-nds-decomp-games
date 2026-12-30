#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 v[6];
} Shape;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    Vec3 pos;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    f32 scaleX;
    f32 scaleY;
} Sprite;

typedef struct {
    u8 pad_000[0x300];
    Shape unk_300;
    Shape unk_348;
    Vec3 unk_390[6];
    s32 unk_3D8[16];
    Sprite sprites[4];
    u8 pad_498[0x4D8 - 0x498];
    Vec3f unk_4D8;
    u8 pad_4E4[0x508 - 0x4E4];
    Vec3f unk_508;
    u8 pad_514[0x58C - 0x514];
    Vec3f unk_58C;
} Obj;

void func_020ce2a4(void *, const void *, u32);
extern const Shape data_ov009_02202604;
extern const Shape data_ov009_0220264c;
extern f32 data_ov009_02202760[];

s32 func_ov009_021ff168(Obj *self) {
    Shape first = data_ov009_02202604;
    Shape second;
    s32 i;

    func_020ce2a4(&self->unk_300, &first, sizeof(first));
    second = data_ov009_0220264c;
    func_020ce2a4(&self->unk_348, &second, sizeof(second));
    {
        Vec3 points[6] = {0};

        points[0].x = (s32) ((0.0f - data_ov009_02202760[2]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[2])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[2]) - 0.5f);
        points[0].z = (s32) ((0.0f - data_ov009_02202760[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[1])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[1]) - 0.5f);
        points[1].x = (s32) (data_ov009_02202760[2] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[2]
                                                           : 4096.0f * data_ov009_02202760[2] - 0.5f);
        points[1].z = (s32) ((0.0f - data_ov009_02202760[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[1])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[1]) - 0.5f);
        points[2].x = (s32) ((0.0f - data_ov009_02202760[2]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[2])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[2]) - 0.5f);
        points[2].z = (s32) (data_ov009_02202760[1] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[1]
                                                           : 4096.0f * data_ov009_02202760[1] - 0.5f);
        points[3].x = (s32) (data_ov009_02202760[2] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[2]
                                                           : 4096.0f * data_ov009_02202760[2] - 0.5f);
        points[3].z = (s32) ((0.0f - data_ov009_02202760[1]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[1])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[1]) - 0.5f);
        points[4].x = (s32) ((0.0f - data_ov009_02202760[2]) > 0.0f ? 0.5f + 4096.0f * (0.0f - data_ov009_02202760[2])
                                                                    : 4096.0f * (0.0f - data_ov009_02202760[2]) - 0.5f);
        points[4].z = (s32) (data_ov009_02202760[1] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[1]
                                                           : 4096.0f * data_ov009_02202760[1] - 0.5f);
        points[5].x = (s32) (data_ov009_02202760[2] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[2]
                                                           : 4096.0f * data_ov009_02202760[2] - 0.5f);
        points[5].z = (s32) (data_ov009_02202760[1] > 0.0f ? 0.5f + 4096.0f * data_ov009_02202760[1]
                                                           : 4096.0f * data_ov009_02202760[1] - 0.5f);
        func_020ce2a4(self->unk_390, points, sizeof(points));
    }
    self->sprites[0].pos.x =
        (s32) (self->unk_4D8.x > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.x : 4096.0f * self->unk_4D8.x - 0.5f);
    self->sprites[0].pos.y =
        (s32) (self->unk_4D8.y > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.y : 4096.0f * self->unk_4D8.y - 0.5f);
    self->sprites[0].pos.z =
        (s32) (self->unk_4D8.z > 0.0f ? 0.5f + 4096.0f * self->unk_4D8.z : 4096.0f * self->unk_4D8.z - 0.5f);
    self->sprites[1].pos.x =
        (s32) (self->unk_58C.x > 0.0f ? 0.5f + 4096.0f * self->unk_58C.x : 4096.0f * self->unk_58C.x - 0.5f);
    self->sprites[1].pos.y =
        (s32) (self->unk_58C.y > 0.0f ? 0.5f + 4096.0f * self->unk_58C.y : 4096.0f * self->unk_58C.y - 0.5f);
    self->sprites[1].pos.z =
        (s32) (self->unk_58C.z > 0.0f ? 0.5f + 4096.0f * self->unk_58C.z : 4096.0f * self->unk_58C.z - 0.5f);
    self->sprites[2].pos.x =
        (s32) (self->unk_508.x > 0.0f ? 0.5f + 4096.0f * self->unk_508.x : 4096.0f * self->unk_508.x - 0.5f);
    self->sprites[2].pos.y =
        (s32) (self->unk_508.y > 0.0f ? 0.5f + 4096.0f * self->unk_508.y : 4096.0f * self->unk_508.y - 0.5f);
    self->sprites[2].pos.z =
        (s32) (self->unk_508.z > 0.0f ? 0.5f + 4096.0f * self->unk_508.z : 4096.0f * self->unk_508.z - 0.5f);
    self->sprites[3].pos.x = -0x4000;
    self->sprites[3].pos.y = 0;
    self->sprites[3].pos.z = -0x4000;
    for (i = 0; i < 4; i++) {
        self->sprites[i].rotX   = 0.0f;
        self->sprites[i].rotY   = 0.0f;
        self->sprites[i].rotZ   = 0.0f;
        self->sprites[i].scaleX = 1.0f;
        self->sprites[i].scaleY = 1.0f;
    }
    self->unk_3D8[0]  = 0;
    self->unk_3D8[1]  = 0;
    self->unk_3D8[2]  = 0;
    self->unk_3D8[3]  = 0;
    self->unk_3D8[4]  = 0;
    self->unk_3D8[5]  = 0;
    self->unk_3D8[6]  = 0;
    self->unk_3D8[7]  = 0;
    self->unk_3D8[8]  = 0;
    self->unk_3D8[9]  = -0x1000;
    self->unk_3D8[10] = 0;
    self->unk_3D8[11] = 0;
    self->unk_3D8[12] = 0;
    self->unk_3D8[13] = 0;
    self->unk_3D8[15] = 0;
    self->unk_3D8[14] = 0;
    return 1;
}
