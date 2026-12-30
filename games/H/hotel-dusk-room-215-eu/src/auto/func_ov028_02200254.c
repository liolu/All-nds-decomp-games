#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
    Vec3f pos;
    Vec3f rot;
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A4];
    Vec3 eye;
    Vec3 target;
    Vec3 side;
    Vec3 up;
    u8 camera[0x164];
    u8 ready;
    u8 pad_445[3];
    Part unk_448;
    Part unk_480;
    Part unk_4B8;
    Vec3f angle;
    Vec3f eyePos;
    Vec3f targetPos;
    u8 pad_514[0xC];
    Vec3 unk_520;
    Vec3 unk_52C;
    u8 pad_538[0x40];
    s32 unk_578;
    s32 unk_57C;
    Vec3 unk_580;
    u8 pad_58C[4];
    s32 unk_590;
    s32 unk_594;
    s32 unk_598;
    u8 pad_59C[8];
    s16 unk_5A4;
    s16 unk_5A6;
    s32 unk_5A8;
    s32 unk_5AC;
    u16 unk_5B0;
    u16 unk_5B2;
    s16 unk_5B4;
    u8 pad_5B6[2];
    Buffer file;
} Obj;

s32 func_01ff9878(Buffer *);
s32 func_01ff987c(Buffer *);
extern u8 data_02100ee8[];
extern u8 data_ov028_022066a8[];
extern u8 data_ov028_0220669c[];
extern u8 data_ov028_02206690[];
extern u8 data_ov028_0220668c[];
extern u8 data_ov028_02206688[];
extern u8 data_ov028_02206684[];
extern u8 data_ov028_02206680[];
extern u8 data_ov028_0220667c[];
extern u8 data_ov028_022061c4[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern void *data_ov028_022064a0[];
extern u8 data_ov028_0220660c[];
extern u8 data_ov028_02206628[];
extern u8 data_ov028_02206644[];
extern u8 data_ov028_0220664c[];
extern u8 data_ov028_02206658[];
extern u8 data_ov028_02206660[];
extern u8 data_ov028_0220666c[];
extern u8 data_ov028_022061d4[];
extern u8 data_ov028_02206674[];
extern u8 data_ov028_02206678[];
extern u8 data_02100bbc[];
extern u8 data_ov028_022061b4[];
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
void func_020079d8(void *);
void func_02027280(void *);
void func_02027334();
void func_02027c78(void *, s32);
void func_02028178(void *, s32, s32);
void func_02065b1c(Obj *);
void func_02065c90(Obj *);
void func_02082970(void *, s32, s32);
void func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_0208a778(void *, u8, u8, u8);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208aa4c(void *, Vec3 *);
void func_0208aa68(void *, Vec3 *);
void func_0208aa84(void *, Vec3 *);
void func_0208aaa0(void *, Vec3 *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
void func_020d23c0(char *, void *, void *);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3f_Set(Vec3f *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_ov028_02200254(Obj *self) {
    char name[16];
    s32 i;

    func_020079d8(data_02100ee8);
    func_02082970(data_0210f110, 0, 0);
    func_02065b1c(self);
    func_02065c90(self);
    func_0208a778(self->camera, 0, 0, 0);
    func_0208a7c0(self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->camera, 1);
    func_0208a800(self->camera, 0x14, 1.3350785f, 0.1f, 60.0f);
    Vec3f_Set(&self->angle, 0.0f, -39.0f, 0.0f);
    Vec3f_Set(&self->eyePos, 4.1f, 3.0f, 12.2f);
    Vec3f_Set(&self->targetPos, 0.5f, 1.6f, 0.0f);
    Vec3_Set(&self->eye, (s32) (self->eyePos.x > 0.0f ? 0.5f + 4096.0f * self->eyePos.x : 4096.0f * self->eyePos.x - 0.5f),
             (s32) (self->eyePos.y > 0.0f ? 0.5f + 4096.0f * self->eyePos.y : 4096.0f * self->eyePos.y - 0.5f),
             (s32) (self->eyePos.z > 0.0f ? 0.5f + 4096.0f * self->eyePos.z : 4096.0f * self->eyePos.z - 0.5f));
    Vec3_Set(&self->target,
             (s32) (self->targetPos.x > 0.0f ? 0.5f + 4096.0f * self->targetPos.x : 4096.0f * self->targetPos.x - 0.5f),
             (s32) (self->targetPos.y > 0.0f ? 0.5f + 4096.0f * self->targetPos.y : 4096.0f * self->targetPos.y - 0.5f),
             (s32) (self->targetPos.z > 0.0f ? 0.5f + 4096.0f * self->targetPos.z : 4096.0f * self->targetPos.z - 0.5f));
    Vec3_Set(&self->up, 0, 0x1000, 0);
    Vec3_Set(&self->side, -0x1000, 0, 0);
    func_0208aa68(self->camera, &self->eye);
    func_0208aa84(self->camera, &self->side);
    func_0208aa4c(self->camera, &self->up);
    func_0208aaa0(self->camera, &self->target);
    func_01ff9880(&self->file, data_ov028_0220660c, data_ov028_02206628);
    for (i = 0; i < 2; i = (s16) (i + 1)) {
        func_020d23c0(name, data_ov028_02206644, data_ov028_022064a0[i]);
        func_020847b0(data_02101a58, 6, i, name, data_ov028_022064a0[i], &self->file);
        func_02084d10(data_02101a58, 6, i, -1, -1);
    }
    func_020847b0(data_02101a58, 6, 0xB, data_ov028_0220664c, data_ov028_02206658, &self->file);
    func_02084d10(data_02101a58, 6, 0xB, -1, -1);
    func_020847b0(data_02101a58, 6, 0xC, data_ov028_02206660, data_ov028_0220666c, &self->file);
    func_02084d10(data_02101a58, 6, 0xC, -1, -1);
    {
        Buffer archive;
        char dir[0x40];
        char ext[0x40];
        char first[0x10];
        char second[0x10];
        Buffer *file;

        func_01ff9878(&archive);
        func_020d23c0(dir, data_ov028_022061d4, data_ov028_02206674);
        func_020d23c0(ext, data_ov028_022061d4, data_ov028_02206678);
        func_01ff9880(&archive, dir, ext);
        file = &archive;
        switch (*(s32 *) data_02100bbc) {
            case 0:
            case 1:
                break;
            case 2:
                func_020d23c0(first, data_ov028_022061b4, data_ov028_0220667c);
                func_020d23c0(second, data_ov028_022061c4, data_ov028_0220667c);
                break;
            case 3:
                func_020d23c0(first, data_ov028_022061b4, data_ov028_02206680);
                func_020d23c0(second, data_ov028_022061c4, data_ov028_02206680);
                break;
            case 4:
                func_020d23c0(first, data_ov028_022061b4, data_ov028_02206684);
                func_020d23c0(second, data_ov028_022061c4, data_ov028_02206684);
                break;
            case 5:
                func_020d23c0(first, data_ov028_022061b4, data_ov028_02206688);
                func_020d23c0(second, data_ov028_022061c4, data_ov028_02206688);
                break;
            case 6:
                func_020d23c0(first, data_ov028_022061b4, data_ov028_0220668c);
                func_020d23c0(second, data_ov028_022061c4, data_ov028_0220668c);
                file = &self->file;
                break;
        }
        func_020847b0(data_02101a58, 6, 0xD, first, NULL, file);
        func_02084d10(data_02101a58, 6, 0xD, -1, -1);
        func_020847b0(data_02101a58, 6, 0xE, second, NULL, file);
        func_02084d10(data_02101a58, 6, 0xE, -1, -1);
        func_01ff98f8(&archive);
        func_01ff987c(&archive);
    }
    func_0208ccf4(&self->unk_448, data_ov028_02206690, 6, &self->file);
    func_0208ccf4(&self->unk_480, data_ov028_0220669c, 6, &self->file);
    func_0208ccf4(&self->unk_4B8, data_ov028_022066a8, 6, &self->file);
    func_01ff98f8(&self->file);
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 5, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_5A4 = self->unk_5A6 = 0;
    self->unk_5A8 = self->unk_5AC = 0;
    self->unk_5B2                 = 0x7FFF;
    self->unk_5B0                 = self->unk_5B2;
    self->unk_5B4                 = 0;
    self->unk_448.pos.x = self->unk_448.pos.y = self->unk_448.pos.z = 0.0f;
    self->unk_448.rot.x = self->unk_448.rot.y = self->unk_448.rot.z = 0.0f;
    self->unk_480.pos.x = self->unk_480.pos.y = self->unk_480.pos.z = 0.0f;
    Vec3f_Set(&self->unk_480.rot, 1.45f, 0.9f, -0.65f);
    Vec3f_Set(&self->unk_4B8.pos, 0.0f, 180.0f, 0.0f);
    Vec3f_Set(&self->unk_4B8.rot, 3.55f, -1.0f, 0.0f);
    Vec3_Set(&self->unk_520,
             (s32) (self->unk_4B8.rot.x > 0.0f ? 0.5f + 4096.0f * self->unk_4B8.rot.x : 4096.0f * self->unk_4B8.rot.x - 0.5f),
             (s32) (self->unk_4B8.rot.y > 0.0f ? 0.5f + 4096.0f * self->unk_4B8.rot.y : 4096.0f * self->unk_4B8.rot.y - 0.5f),
             (s32) (self->unk_4B8.rot.z > 0.0f ? 0.5f + 4096.0f * self->unk_4B8.rot.z : 4096.0f * self->unk_4B8.rot.z - 0.5f));
    Vec3_Set(&self->unk_52C, 0, 0, 0);
    self->unk_580.x = self->unk_580.y = self->unk_580.z = 0;
    self->unk_578 = self->unk_57C = 0;
    self->unk_590                 = 0;
    self->unk_598                 = 0;
    self->unk_594                 = 0;
    self->ready                   = 0;
    return 1;
}
