/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vector3;

typedef struct {
    s32 matrix[9];
} Matrix33;

typedef struct {
    u32 unk_0 : 11;
    u32 palette : 4;
    u32 texFlip : 2;
    u32 unk_0_17 : 15;
    u8 unk_4[0x18 - 0x4];
    u32 paletteAddr;
    u16 yaw;
    u16 pitch;
    u8 unk_20[0x34 - 0x20];
    u16 texWidth;
    u16 texHeight;
    s16 drawOffsetX;
    s16 drawOffsetY;
    s16 texSizeS;
    s16 texSizeT;
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk_4C[0x50 - 0x4c];
    s16 hidden;
    u8 unk_52[0x58 - 0x52];
    u32 tex;
    s32 nextTex;
    u8 unk_60[0x6a - 0x60];
    u16 nextTexSizeS;
    u16 nextTexSizeT;
    u16 nextTexWidth;
    u16 nextTexHeight;
    s16 nextDrawOffsetX;
    s16 nextDrawOffsetY;
    u8 unk_76[0x78 - 0x76];
    s32 pending;
} FlyWeaponSprite;

typedef struct {
    u8 unk_0[8];
    u32 unk_8_0 : 13;
    u32 type : 5;
    u32 unk_8_18 : 14;
} WeaponKind;

typedef struct {
    FlyWeaponSprite *sprite;
    u32 unk_4;
    WeaponKind *kind;
} FlyWeapon;

extern s16 FX_SinCosTable_[];
extern s16 data_02033b88[];
extern s16 data_02034b88[];
extern s32 data_ov003_020a3b64[];

void ReleaseTexBefore(s32);
void MTX_RotX33_(Matrix33 *, s32, s32);
void MTX_RotY33_(Matrix33 *, s32, s32);
void MTX_MultVec33(Vector3 *, Matrix33 *, Vector3 *);
void G3_RotX(s32, s32);
void G3_RotY(s32, s32);
void G3_RotZ(s32, s32);
void GetVecPlane(Vector3 *, Vector3 *, Vector3 *);
s32 VEC_DotProduct(Vector3 *, Vector3 *);
void VEC_CrossProduct(Vector3 *, Vector3 *, Vector3 *);
s32 FX_Sqrt(s32);
u16 FX_Atan2Idx(s32, s32);
void Set3DDefaultMaterial(s32, s32);
s32 GetType_TexSizeT(s32);
s32 GetType_TexSizeS(s32);
void MakeTexCoordFLYARMWORK(s32, FlyWeaponSprite *);

static inline s32 SinIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s32 CosIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

static inline void Trans(s32 x, s32 y, s32 z) {
    *(volatile u32 *) REG_MTX_TRANS_ADDR = x;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = y;
    *(volatile u32 *) REG_MTX_TRANS_ADDR = z;
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) x | ((u16) y << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) z;
}

void putOne_FlyArm(FlyWeapon *weapon) {
    Vector3 vec;
    Vector3 rotated;
    Vector3 pos;
    Matrix33 matrix;
    Vector3 direction;
    FlyWeaponSprite *sprite;
    s32 i;
    s32 j;
    s32 dotProduct;
    s32 sine;
    s32 angle;
    u16 rollAngle;
    u32 tex;
    s32 sizeT;

    sprite = weapon->sprite;
    if (sprite->hidden != 0) {
        return;
    }
    if (sprite->pending != 0) {
        sprite->texSizeS    = sprite->nextTexSizeS;
        sprite->texSizeT    = sprite->nextTexSizeT;
        sprite->texWidth    = sprite->nextTexWidth;
        sprite->texHeight   = sprite->nextTexHeight;
        sprite->drawOffsetX = sprite->nextDrawOffsetX;
        sprite->drawOffsetY = sprite->nextDrawOffsetY;
        sprite->pending     = 0;
        ReleaseTexBefore(sprite->tex);
        sprite->tex     = sprite->nextTex;
        sprite->nextTex = -1;
    }
    if (sprite->tex == -1) {
        return;
    }
    switch (weapon->kind->type) {
        case 1:
            *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
            vec.x                               = 0;
            vec.y                               = 0x1770;
            vec.z                               = 0;
            angle                               = (-(s32) gBattle->cameraPitch << 16) / 1200;
            MTX_RotX33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) gBattle->cameraYaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &vec);
            pos.x = sprite->posX + vec.x;
            pos.y = sprite->posY + vec.y;
            pos.z = sprite->posZ + vec.z;
            Trans(pos.x, pos.y, pos.z);
            angle = (-(s32) sprite->yaw << 16) / 1200;
            G3_RotY(SinIdx(angle), CosIdx(angle));
            G3_RotY(data_02033b88[0], data_02033b88[1]);
            angle = (-(s32) sprite->pitch << 16) / 1200;
            G3_RotZ(SinIdx(angle), CosIdx(angle));
            break;
        case 4:
            *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
            vec.x                               = 0;
            vec.y                               = 0x1770;
            vec.z                               = 0;
            angle                               = (-(s32) gBattle->cameraPitch << 16) / 1200;
            MTX_RotX33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) gBattle->cameraYaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &vec);
            pos.x = sprite->posX + vec.x;
            pos.y = sprite->posY + vec.y;
            pos.z = sprite->posZ + vec.z;
            Trans(pos.x, pos.y, pos.z);
            angle = (-(s32) sprite->yaw << 16) / 1200;
            G3_RotY(SinIdx(angle), CosIdx(angle));
            break;
        case 2:
            *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
            vec.x                               = 0;
            vec.y                               = 0x1770;
            vec.z                               = 0;
            {
                u16 b = (-(s32) gBattle->cameraPitch << 16) / 1200;
                MTX_RotX33_(&matrix, SinIdx(b), CosIdx(b));
            }
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) gBattle->cameraYaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &vec);
            {
                s32 x, y, z;
                pos.x = x = sprite->posX + vec.x;
                pos.y = y = sprite->posY + vec.y;
                pos.z = z = sprite->posZ + vec.z;
                y += (sprite->drawOffsetY << 9) / 2;
                *(volatile u32 *) REG_MTX_TRANS_ADDR = x;
                *(volatile u32 *) REG_MTX_TRANS_ADDR = y;
                *(volatile u32 *) REG_MTX_TRANS_ADDR = z;
            }
            angle = (-(s32) sprite->yaw << 16) / 1200;
            G3_RotY(SinIdx(angle), CosIdx(angle));
            G3_RotY(data_02034b88[0], data_02034b88[1]);
            G3_RotX(data_02033b88[0], data_02033b88[1]);
            break;
        case 3:
        case 6:
            angle = (-(s32) sprite->pitch << 16) / 1200;
            MTX_RotX33_(&matrix, SinIdx(angle), CosIdx(angle));
            vec.x = 0;
            vec.y = 0x1000;
            vec.z = 0;
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) sprite->yaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &direction);
            *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
            vec.x                               = 0;
            vec.y                               = 0x1770;
            vec.z                               = 0;
            angle                               = (-(s32) gBattle->cameraPitch << 16) / 1200;
            MTX_RotX33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) gBattle->cameraYaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &vec);
            pos.x = sprite->posX + vec.x;
            pos.y = sprite->posY + vec.y;
            pos.z = sprite->posZ + vec.z;
            Trans(pos.x, pos.y, pos.z);
            angle = (-(s32) gBattle->cameraYaw << 16) / 1200;
            G3_RotY(SinIdx(angle), CosIdx(angle));
            angle = (-(s32) gBattle->cameraPitch << 16) / 1200;
            G3_RotX(SinIdx(angle), CosIdx(angle));
            G3_RotX(data_02033b88[0], data_02033b88[1]);
            G3_RotY(data_02034b88[0], data_02034b88[1]);
            break;
        default:
            angle = (-(s32) sprite->pitch << 16) / 1200;
            MTX_RotX33_(&matrix, SinIdx(angle), CosIdx(angle));
            vec.x = 0;
            vec.y = 0x1000;
            vec.z = 0;
            MTX_MultVec33(&vec, &matrix, &rotated);
            angle = (-(s32) sprite->yaw << 16) / 1200;
            MTX_RotY33_(&matrix, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotated, &matrix, &direction);
            pos.x = sprite->posX;
            pos.y = sprite->posY;
            pos.z = sprite->posZ;
            GetVecPlane(&pos, &direction, &rotated);
            vec.x = -0x1000;
            vec.y = 0;
            vec.z = 0;
            MTX_MultVec33(&vec, &matrix, &pos);
            dotProduct = VEC_DotProduct(&pos, &rotated);
            sine       = FX_Sqrt(0x1000 - dotProduct * dotProduct / 0x1000);
            VEC_CrossProduct(&pos, &rotated, &vec);
            if (VEC_DotProduct(&vec, &direction) < 0) {
                rollAngle = FX_Atan2Idx(-sine, dotProduct);
            } else {
                rollAngle = FX_Atan2Idx(sine, dotProduct);
            }
            *(volatile u32 *) REG_MTX_PUSH_ADDR = 0;
            Trans(sprite->posX, sprite->posY, sprite->posZ);
            angle = (-(s32) sprite->yaw << 16) / 1200;
            G3_RotY(SinIdx(angle), CosIdx(angle));
            angle = (-(s32) sprite->pitch << 16) / 1200;
            G3_RotX(SinIdx(angle), CosIdx(angle));
            i = (rollAngle >> 4) * 2;
            j = i + 1;
            G3_RotY(FX_SinCosTable_[i], FX_SinCosTable_[j]);
            break;
    }
    Set3DDefaultMaterial(0, 0);
    tex   = sprite->tex;
    sizeT = GetType_TexSizeT(sprite->texSizeT);
    *(volatile u32 *) REG_TEXIMAGE_PARAM_ADDR =
        (tex >> 3) | 0x4C000000 | (GetType_TexSizeS(sprite->texSizeS) << 20) | (sizeT << 23) | 0x20000000;
    *(volatile u32 *) REG_TEXPLTT_BASE_ADDR = (sprite->paletteAddr + (sprite->palette << 5)) >> 4;
    *(volatile u32 *) REG_POLYGON_ATTR_ADDR = 0x021F00C1;
    *(volatile u32 *) REG_BEGIN_VTXS_ADDR   = 1;
    MakeTexCoordFLYARMWORK(sprite->texFlip, sprite);
    *(volatile u32 *) REG_COLOR_ADDR = 0x7FFF;
    Vtx(sprite->texWidth * (data_ov003_020a3b64[0] << 9) + (sprite->drawOffsetX << 9),
        sprite->texHeight * (data_ov003_020a3b64[1] << 9) + sprite->drawOffsetY * 0x232, 0);
    MakeTexCoordFLYARMWORK(sprite->texFlip ^ 1, sprite);
    Vtx(sprite->texWidth * (data_ov003_020a3b64[2] << 9) + (sprite->drawOffsetX << 9),
        sprite->texHeight * (data_ov003_020a3b64[3] << 9) + sprite->drawOffsetY * 0x232, 0);
    MakeTexCoordFLYARMWORK(sprite->texFlip ^ 2, sprite);
    Vtx(sprite->texWidth * (data_ov003_020a3b64[4] << 9) + (sprite->drawOffsetX << 9),
        sprite->texHeight * (data_ov003_020a3b64[5] << 9) + sprite->drawOffsetY * 0x232, 0);
    MakeTexCoordFLYARMWORK(sprite->texFlip ^ 3, sprite);
    Vtx(sprite->texWidth * (data_ov003_020a3b64[6] << 9) + (sprite->drawOffsetX << 9),
        sprite->texHeight * (data_ov003_020a3b64[7] << 9) + sprite->drawOffsetY * 0x232, 0);
    *(volatile u32 *) REG_END_VTXS_ADDR = 0;
    *(volatile u32 *) REG_MTX_POP_ADDR  = 1;
    gBattle->polygonCount++;
}
