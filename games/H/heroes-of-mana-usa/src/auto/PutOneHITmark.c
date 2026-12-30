/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct TrsHitMark {
    u32 type : 5;
    u32 unitNo : 8;
    u32 markType : 8;
    u32 weakSound : 1;
    u32 e : 10;
} TrsHitMark;

void DeleteMap_ObjectOneByIDandOpt(s32, s32);
s32 GetRnd(void);
void MTX_MultVec33(void *, void *, void *);
void Ring_SoundEffect(s32);
void SetOneHitMarkWork(s32, void *, s32);
void SetTrsDataForEtc(void *, s32);
void MTX_RotX33_(void *, s32, s32);
void MTX_RotY33_(void *, s32, s32);
extern s16 FX_SinCosTable_;
extern u16 data_ov003_020a7c14[];

void PutOneHITmark(Unit *unit, s32 markType, s32 weakSound) {
    s32 position[3];
    s32 offset[3];
    s32 rotated[3];
    s32 mtx[9];
    TrsHitMark trs;
    s32 angleIndex;

    if (gBattle->isMultiplayer && !gBattle->isChild) {
        trs.type      = 7;
        trs.unitNo    = unit->unitNo;
        trs.markType  = markType;
        trs.weakSound = weakSound;
        SetTrsDataForEtc(&trs, 4);
    }
    if (weakSound == 0) {
        Ring_SoundEffect(data_ov003_020a7c14[markType]);
    } else {
        Ring_SoundEffect(0x23c);
    }
    if (unit->visible && !gBattle->unk_4_16) {
        if (!unit->isShip) {
            DeleteMap_ObjectOneByIDandOpt(4, unit->unitNo);
        }
        offset[0] = 0;
        offset[2] = (unit->drawOffsetY - (unit->texHeight_u16 >> 1)) * 0x2aa;
        if (unit->isShip) {
            offset[0] += ((GetRnd() & 0x1f) - 0x10) * 0x2aa;
            offset[2] += ((GetRnd() & 0x1f) - 0x10) * 0x2aa;
            offset[1] = 0x4e20;
        } else {
            offset[0] += ((GetRnd() & 7) - 4) * 0x2aa;
            offset[2] += ((GetRnd() & 7) - 4) * 0x2aa;
            offset[1] = 1000;
        }
        angleIndex = (u16) ((-gBattle->cameraPitch << 16) / 1200) >> 4;
        angleIndex *= 2;
        MTX_RotX33_(mtx, *(s16 *) ((u8 *) &FX_SinCosTable_ + angleIndex * 2),
                    *(s16 *) ((u8 *) &FX_SinCosTable_ + (angleIndex + 1) * 2));
        MTX_MultVec33(offset, mtx, rotated);
        angleIndex = (u16) ((-gBattle->cameraYaw << 16) / 1200) >> 4;
        angleIndex *= 2;
        MTX_RotY33_(mtx, *(s16 *) ((u8 *) &FX_SinCosTable_ + angleIndex * 2),
                    *(s16 *) ((u8 *) &FX_SinCosTable_ + (angleIndex + 1) * 2));
        MTX_MultVec33(rotated, mtx, offset);
        position[0] = unit->posX + offset[0];
        position[1] = offset[1] + (unit->posY + unit->height);
        position[2] = unit->posZ + offset[2];
        SetOneHitMarkWork(markType, position, unit->unitNo);
    }
}
