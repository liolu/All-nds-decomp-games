#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    f32 x, y, z;
} VecF;

typedef struct {
    s32 unk_00[8];
} Anim;

typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29E];
    s16 unk_2AA;
    s16 unk_2AC;
    s32 unk_2B0;
    s32 unk_2B4;
    u8 pad_2B8[8];
    Vec3 unk_2C0;
    Vec3 unk_2CC;
    u8 pad_2D8[0xC];
    Vec3 unk_2E4;
    Vec3 unk_2F0;
    u8 unk_2FC;
    u8 pad_2FD[0x390 - 0x2FD];
    Vec3 unk_390[6];
    Anim unk_3D8;
    Anim unk_3F8;
    Anim unk_418[6];
    VecF unk_4D8[16];
    VecF unk_598[16];
    f32 unk_658[15];
    f32 unk_694[63];
    f32 unk_790[14];
    f32 unk_7C8[14];
    f32 unk_800[14];
    f32 unk_838;
    s32 unk_83C;
    u8 unk_840[0x15C];
    u32 seed;
    u32 mul;
    u32 add;
} Obj;

typedef struct {
    u32 count;
    s32 unk_04;
    u32 volume[13];
} Voices;

extern u8 data_020fdc6c[];
extern const Voices data_ov009_022025c8;
s32 func_0200ae70(void *);
void func_0200aed4(void *, Voices);
void func_0200afb0(void *);
s32 func_0200afe8(void *);
void func_ov009_0220150c(Obj *, s32, s32, s32);
void func_ov009_022015c4(Obj *, s32, s32, s32);

void func_ov009_021fec14(Obj *self, s32 arg1, s32 arg2) {
    if (self->unk_2B0 == 0) {
        self->unk_2B0 = 0x14;
    }
    if (func_0200afe8(data_020fdc6c) == 0 && func_0200ae70(data_020fdc6c)) {
        Voices voices = data_ov009_022025c8;
        s32 step      = 0x14 - self->unk_2B0;
        u32 i;

        for (i = 0; i < voices.count; i++) {
            voices.volume[i] -= step;
            if (voices.volume[i] > 8) {
                voices.volume[i] = 0;
            }
        }
        func_0200aed4(data_020fdc6c, voices);
    }
    if (self->unk_2B4 == 1) {
        if (self->unk_2B0 % 2 == 0) {
            func_ov009_022015c4(self, arg1, arg2, self->unk_2B0);
        } else {
            func_ov009_0220150c(self, arg1, arg2, self->unk_2B0);
        }
        self->unk_2B0--;
        if (self->unk_2B0 % 2 == 0) {
            func_ov009_0220150c(self, arg1, arg2, self->unk_2B0);
        } else {
            func_ov009_022015c4(self, arg1, arg2, self->unk_2B0);
        }
        self->unk_2B4 = 0;
    } else {
        self->unk_2B4 = 1;
    }
    if (self->unk_2B0 <= 0) {
        self->unk_2AA = self->unk_2AC;
        func_0200afb0(data_020fdc6c);
    }
}
