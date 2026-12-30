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

s32 func_ov009_021fde18(Obj *, s32, s32, s32);
void func_ov009_02200a84(Obj *, s32, s32, s32);
void func_ov009_02200b3c(Obj *, s32, s32, s32);
s32 func_ov009_02200b94(Obj *, VecF *, Anim);

void func_ov009_021fde68(Obj *self, s32 arg1, s32 arg2, s32 anim, s32 index) {
    s32 r1;
    s32 r2;
    s32 r3;

    r1 = func_ov009_02200b94(self, &self->unk_4D8[index], self->unk_418[anim]);
    func_ov009_02200b3c(self, arg1, arg2, 1);
    r2 = func_ov009_02200b94(self, &self->unk_4D8[index], self->unk_418[anim]);
    func_ov009_02200a84(self, arg1, arg2, 2);
    r3 = func_ov009_02200b94(self, &self->unk_4D8[index], self->unk_418[anim]);
    func_ov009_02200b3c(self, arg1, arg2, 1);
    switch (func_ov009_021fde18(self, r1, r2, r3)) {
        case 0:
            return;
        case 1:
            func_ov009_02200b3c(self, arg1, arg2, 1);
            return;
        case 2:
            func_ov009_02200a84(self, arg1, arg2, 1);
            return;
    }
}
