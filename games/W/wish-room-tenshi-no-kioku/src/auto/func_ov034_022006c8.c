#include "m2c.h"

typedef struct {
    s32 v[12];
} Quad;

typedef struct {
    s32 unk_00[7];
    f32 unk_1C;
    s16 kind;
    u8 active;
} Param;

typedef struct {
    s32 unk_00[5];
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Sprite;

typedef struct {
    u8 unk_000[0x2ac];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 unk_2AC[0x50];
    u8 unk_2FC;
    s16 unk_2FE;
    u8 unk_300[8];
    Quad quad308[11];
    Quad quad518;
    Quad quad548;
    Quad quad578[4];
    Quad quad638;
    Quad quad668;
    Quad quad698;
    Quad quad6C8;
    Quad quad6F8;
    Quad quad728;
    Quad quad758;
    Quad quad788;
    Quad quad7B8;
    s32 unk_7E8[3];
    Quad quad7F4;
    Quad quad824;
    Param param854[11];
    Param param9E0;
    Param paramA04[4];
    Param paramA94;
    Param paramAB8;
    Param paramADC[2];
    Param paramB24;
    s32 unk_B48;
    Param paramB4C;
    f32 unk_B70;
    Param paramB74;
    Param paramB98;
    s32 unk_BBC;
    u8 unk_BC0;
    Sprite sprite;
    s32 unk_BE4;
} Obj;

void func_ov034_02204788(Obj *, s32, s32, Sprite *, Param, f32, s32, s32, s32);
void func_0208b1bc(Sprite *);
void func_ov034_02203e58(Obj *, s32, s32, Quad *, Param, s32, f32);
void func_ov034_022033ec(Obj *, s32, s32, Quad *, Param, s32, s16, s16, f32);

void func_ov034_022006c8(Obj *arg0, s32 mtx) {
    Sprite sprite;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    sprite.unk_00[0]             = arg0->sprite.unk_00[0];
    sprite.unk_00[1]             = arg0->sprite.unk_00[1];
    sprite.unk_00[2]             = arg0->sprite.unk_00[2];
    sprite.unk_00[3]             = arg0->sprite.unk_00[3];
    sprite.unk_00[4]             = arg0->sprite.unk_00[4];
    sprite.unk_14                = arg0->sprite.unk_14;
    sprite.unk_16                = arg0->sprite.unk_16;
    sprite.unk_18                = arg0->sprite.unk_18;
    sprite.unk_1C                = arg0->sprite.unk_1C;
    func_ov034_02204788(arg0, 1, 0, &sprite, arg0->paramAB8, 1.0f, mtx, arg0->unk_BE4, 0);
    func_0208b1bc(&sprite);
    switch (arg0->unk_2FE) {
        case 0:
            func_ov034_02203e58(arg0, 6, 0x1D, &arg0->quad6F8, arg0->paramB24, mtx, 1.0f);
            break;
        case 1:
            func_ov034_02203e58(arg0, 6, 0x1E, &arg0->quad728, arg0->paramB24, mtx, 1.0f);
            break;
        case 2:
            func_ov034_02203e58(arg0, 6, 0x1F, &arg0->quad758, arg0->paramB24, mtx, 1.0f);
            break;
        case 3:
            func_ov034_02203e58(arg0, 6, 0x20, &arg0->quad788, arg0->paramB24, mtx, 1.0f);
            break;
        case 4:
        case 5:
            func_ov034_02203e58(arg0, 6, 0x21, &arg0->quad7B8, arg0->paramB24, mtx, 1.0f);
            break;
    }
    if (arg0->unk_BC0 != 0) {
        s32 frame = arg0->unk_BBC & 0x3F;
        s32 alpha = (0x3F - frame) >> 1;
        f32 scale = 0.5 + frame / 128.0f;

        if (alpha == 0) {
            alpha = 1;
        }
        func_ov034_022033ec(arg0, 1, 0x2B, &arg0->quad7F4, arg0->paramB74, mtx, alpha, 10, scale);
        func_ov034_022033ec(arg0, 1, 0x2B, &arg0->quad824, arg0->paramB98, mtx, alpha, 11, scale);
    }
}
