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

void func_ov009_022023c0(Obj *, s32, s32, Vec3 *, Anim, s32);
void func_ov009_02203128(Obj *, VecF *, Anim, s32);
void func_ov009_02204b8c(Obj *, s32);

static inline void DiffAmb(u16 diffuse, u16 ambient, s32 vertexColor) {
    *(volatile u32 *) 0x040004C0 = diffuse | (ambient << 16) | (vertexColor << 15);
}

static inline void SpecEmi(u16 specular, u16 emission, s32 shininess) {
    *(volatile u32 *) 0x040004C4 = specular | (emission << 16) | (shininess << 15);
}

static inline void PolygonAttr(u32 value) {
    *(volatile u32 *) 0x040004A4 = value;
}

void func_ov009_02201ae4(Obj *self, s32 arg1) {
    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0x1F00C0);
    func_ov009_02203128(self, self->unk_4D8, self->unk_3D8, arg1);
    PolygonAttr(0x41F00C0);
    func_ov009_022023c0(self, 6, 1, self->unk_390, self->unk_3F8, arg1);
    func_ov009_02204b8c(self, arg1);
}
