/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vector3;

typedef struct {
    s32 m[9];
} Matrix33;

extern s16 FX_SinCosTable_[];

void EscapeAndShipInSet(Unit *);
void SetShipXYZandRot(Unit *);
s32 GetObjAlpha(Unit *);
void putOneP_ObjsKage(s32, s32, s32, s32, s32, s32, s32);
void SetGXGYforModel(Unit *);
s32 searchHookSamePosObj(s32, s32);
void putOneP_Obj(Unit *);
void MTX_RotX33_(Matrix33 *, s32, s32);
void MTX_RotY33_(Matrix33 *, s32, s32);
void MTX_MultVec33(Vector3 *, Matrix33 *, Vector3 *);
void PutNoneAnimeTex(void *, s32, s32, s32, s32, s32);
s32 CheckCanTargetting(Unit *);

void putAllP_Obj(void) {
    Matrix33 rotation;
    Vector3 offset;
    Vector3 rotated;
    s32 icons[4];
    Unit *unit;
    Unit *units;
    s32 i;
    s32 alpha;
    u32 shipAlpha;
    u32 chainVisible;
    s32 hookNo;
    u32 nation;
    BattleState *battle;
    UnitStatus *status;
    s32 frame;
    s32 iconCount;
    u32 iconValue;
    s32 levelMask;
    s32 maxHp;

    i     = 0;
    unit  = gUnits;
    units = gUnits;
    do {
        if (unit->active) {
            if (unit->escaping) {
                EscapeAndShipInSet(unit);
            } else if (unit->isShip) {
                SetShipXYZandRot(unit);
                shipAlpha = unit->fadeAlpha;
                if (shipAlpha == 0x1f) {
                    shipAlpha = unit->alpha;
                }
                if (shipAlpha == 0x1f) {
                    ((ShipPartModel *) unit->gfxBuffer)->translucent = 0;
                } else {
                    ((ShipPartModel *) unit->gfxBuffer)->translucent = 1;
                    ((ShipPartModel *) unit->gfxBuffer)->alpha       = shipAlpha;
                }
                if (unit->shadowType != 0 && unit->visible) {
                    alpha = GetObjAlpha(unit);
                    putOneP_ObjsKage(unit->posX, unit->posZ, -1, unit->shadowType, 0, unit->nation + 1, alpha / 2 + 1);
                }
                SetGXGYforModel(unit);
                ((ShipPartModel *) unit->gfxBuffer)->visible = unit->visible;
                if (unit->anchorFrames != 0) {
                    chainVisible = unit->visible;
                    hookNo       = searchHookSamePosObj(unit->hookX, unit->hookY);
                    if (hookNo != -1 && units[hookNo].visible) {
                        chainVisible = 1;
                    }
                    if (unit->anchorModel != NULL) {
                        unit->anchorModel->visible = chainVisible;
                    }
                    if (unit->chainModel != NULL) {
                        unit->chainModel->visible = chainVisible;
                    }
                } else {
                    unit->anchorModel->visible = 0;
                    unit->chainModel->visible  = 0;
                }
            } else if (unit->visible) {
                putOneP_Obj(unit);
                nation = unit->nation;
                if (nation < 4) {
                    battle = gBattle;
                    if (!battle->hideHpBars) {
                        status = unit->status;
                        if (status != NULL && !status->dead && unit->fadeAlpha == 0x1f) {
                            iconCount = 0;
                            if (status != NULL && (maxHp = status->maxHp) != 0) {
                                if (maxHp < 4) {
                                    frame = status->hp;
                                } else {
                                    frame = 4 - status->hp * 4 / status->maxHp;
                                }
                                if (unit->isEnemy) {
                                    frame += 5;
                                } else if (nation & 2) {
                                    frame += 10;
                                }
                                offset.x = 0;
                                offset.y = 0x5dc0;
                                offset.z = unit->gaugeOffset * 0x2aa - 0x800;
                                MTX_RotX33_(&rotation, FX_SinCosTable_[((u16) ((-battle->cameraPitch << 16) / 1200) >> 4) * 2],
                                            FX_SinCosTable_[((u16) ((-battle->cameraPitch << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&offset, &rotation, &rotated);
                                MTX_RotY33_(&rotation, FX_SinCosTable_[((u16) ((-gBattle->cameraYaw << 16) / 1200) >> 4) * 2],
                                            FX_SinCosTable_[((u16) ((-gBattle->cameraYaw << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&rotated, &rotation, &offset);
                                PutNoneAnimeTex((u8 *) gBattle + 0x528, frame, unit->posX + offset.x,
                                                offset.y + (unit->posY + unit->height), unit->posZ + offset.z,
                                                unit->selectMode);
                            }
                            switch (unit->param->type) {
                                case 5:
                                    iconValue = unit->status->spiritNo;
                                    if (iconValue != 0) {
                                        icons[iconCount] = iconValue - 1;
                                        iconCount++;
                                    }
                                    break;
                                case 7:
                                    iconValue = unit->status->carriedResource;
                                    if (iconValue != 0) {
                                        icons[iconCount] = iconValue + 7;
                                        iconCount++;
                                    }
                                    break;
                            }
                            if (unit->statusIconNo != 0) {
                                icons[iconCount] = unit->statusIconNo;
                                iconCount++;
                            }
                            if (iconCount != 0) {
                                battle   = gBattle;
                                frame    = icons[(battle->frame >> 5) % iconCount];
                                offset.x = 0;
                                offset.y = 0x4e20;
                                offset.z = unit->gaugeOffset * 0x2aa + 0x800;
                                MTX_RotX33_(&rotation, FX_SinCosTable_[((u16) ((-battle->cameraPitch << 16) / 1200) >> 4) * 2],
                                            FX_SinCosTable_[((u16) ((-battle->cameraPitch << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&offset, &rotation, &rotated);
                                MTX_RotY33_(&rotation, FX_SinCosTable_[((u16) ((-gBattle->cameraYaw << 16) / 1200) >> 4) * 2],
                                            FX_SinCosTable_[((u16) ((-gBattle->cameraYaw << 16) / 1200) >> 4) * 2 + 1]);
                                MTX_MultVec33(&rotated, &rotation, &offset);
                                PutNoneAnimeTex((u8 *) gBattle + 0x510, frame, unit->posX + offset.x,
                                                offset.y + (unit->posY + unit->height), unit->posZ + offset.z,
                                                unit->selectMode);
                            }
                        }
                    }
                    if (unit->shadowType != 0 && CheckCanTargetting(unit) != 0) {
                        if (unit->collisionType == 1) {
                            levelMask = -1;
                        } else {
                            levelMask = unit->cellLevelMask;
                        }
                        alpha = GetObjAlpha(unit);
                        putOneP_ObjsKage(unit->posX, unit->posZ, levelMask, unit->shadowType, unit->drawOffsetX,
                                         unit->nation + 1, alpha / 2 + 1);
                    }
                }
            }
        }
        unit++;
        i++;
    } while (i < 0x42);
}
