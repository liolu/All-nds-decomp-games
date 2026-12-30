#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    s32 unk_0C[4];
    Vec3 velocity;
    f32 unk_28;
    u16 color;
    u8 active;
} Param;

typedef struct {
    s32 v[12];
} Quad;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 unk_0000[0x2AA];
    s16 unk_02AA;
    u8 unk_02AC[0x45];
    u8 unk_02F1;
    u8 unk_02F2[0xA];
    Quad quad2FC;
    Quad quad32C;
    Quad quad35C;
    Param param38C;
    Param param3BC;
    Param param3EC;
    Param params[0x80];
    Param param1C1C;
    s32 unk_1C4C;
    s32 unk_1C50;
    u8 unk_1C54[0x18360];
    Random random;
} Obj;

void func_ov035_021fe0c8(Obj *, s32, s32, Quad *, Param, s32, s16, s16, s16, f32);
void func_ov035_021fefdc(Obj *, s32);

void func_ov035_021fdae0(Obj *arg0, s32 mtx) {
    s32 frame;
    f32 scale;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    func_ov035_021fe0c8(arg0, 6, 1, &arg0->quad2FC, arg0->param38C, mtx, 0x1F, 0, 0x1F, 0.0f);
    func_ov035_021fefdc(arg0, mtx);
    func_ov035_021fe0c8(arg0, 6, 0, &arg0->quad2FC, arg0->param3EC, mtx, 0x1F, 3, 0x1F, 0.0f);
    frame = arg0->unk_1C50 / 4 + 2;
    scale = 0.5f + arg0->unk_1C50 / 128.0f;
    if (arg0->unk_02F1 != 0 && arg0->unk_02AA != 3) {
        func_ov035_021fe0c8(arg0, 6, 2, &arg0->quad35C, arg0->param1C1C, mtx, frame, 4, 0x1F, scale);
    }
    func_ov035_021fe0c8(arg0, 6, 0, &arg0->quad2FC, arg0->param3BC, mtx, 3, 5, 0, 0.0f);
}
