/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecXYZ;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 unk_0[4];
    s32 targetNo;
} FlyArmAnimRes;

typedef struct {
    u32 ownerNo : 8;
    u32 unk_0_8 : 1;
    u32 unk_0_9 : 1;
    u32 unk_0_10 : 5;
    u32 dir : 2;
    u32 unk_0_17 : 15;
    u8 p04[0xa - 0x4];
    u16 attackSerial;
    FlyArmAnimRes *animRes;
    u8 p10[0x1c - 0x10];
    u16 yaw;
    u16 pitch;
    u8 p20[0x40 - 0x20];
    s32 posX;
    s32 posY;
    s32 posZ;
    s16 unk_4C;
    u16 unk_4E;
    s16 unk_50;
    u8 p52[0x54 - 0x52];
    void *gfx;
    s32 texAddr;
    s32 plttAddr;
    u16 animNo;
    u16 frameNo;
} FlyArmWork;

typedef struct {
    s32 ownerNo;
    u16 targetNo;
    u16 attackId;
    u32 unk_8_0 : 8;
    u32 type : 5;
    u32 moveType : 5;
    u32 unk_8_18 : 14;
} FlyArmShot;

typedef struct FlyArmEntry {
    FlyArmWork *arm;
    struct FlyArmEntry *next;
    FlyArmShot *shot;
} FlyArmEntry;

extern s16 FX_SinCosTable_[];

s32 Move_FlyArms(FlyArmEntry *);
u8 *GetUnitForAttack(Unit *, u16, s32 *, s32 *, s32, s32);
void SetDamagePutWithID(FlyArmShot *, u16);
void OS_FreeToHeap(s32, s32, void *);
void CancelTransTex2VramArm(FlyArmWork *);
void ReleaseTexBefore(s32);
void SetUseWaza(Unit *, s32, u16);
void MTX_MultVec33(VecXYZ *, Mtx33 *, VecXYZ *);
void MTX_RotX33_(Mtx33 *, s32, s32);
void MTX_RotY33_(Mtx33 *, s32, s32);
void SetFlyAnimation(FlyArmWork *, int, int);
void Animation_FLYARMWORK(FlyArmWork *);

static inline s32 SinIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s32 CosIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

void FlyArmOneAnime(FlyArmEntry **pp) {
    VecXYZ dirVec;
    VecXYZ rotVec;
    Mtx33 rotMtx;
    s32 count;
    s32 unused;
    FlyArmWork *arm;
    s32 x;
    s32 z;
    FlyArmEntry *entry;
    Unit *unit;
    u8 *targets;
    s32 i;
    s32 dx;
    s32 angle;
    u32 t;

    while (*pp != NULL) {
        if (Move_FlyArms(*pp) == 0) {
            entry = *pp;
            arm   = entry->arm;
            if (!gBattle->isMultiplayer || !gBattle->isChild) {
                unit = &gUnits[entry->shot->ownerNo];
                if (unit->active) {
                    if ((u32) (entry->shot->type - 3) <= 1) {
                        targets = GetUnitForAttack(unit, entry->shot->attackId, &count, &unused, 1,
                                                   gGameData->attackParams[entry->shot->attackId].targetMode);
                        if (count != 0) {
                            for (i = 0; i < count; i++) {
                                entry->shot->targetNo = targets[i];
                                SetDamagePutWithID(entry->shot, arm->attackSerial);
                            }
                        }
                        if (targets != NULL) {
                            OS_FreeToHeap(0, -1, targets);
                        }
                    }
                    if (gGameData->attackParams[entry->shot->attackId].attackKind == 1) {
                        unit = &gUnits[entry->shot->targetNo];
                        x    = arm->posX;
                        z    = arm->posZ;
                        dx   = unit->posX - x;
                        if (dx < 0) {
                            dx = -dx;
                        }
                        if (dx < 0x4000) {
                            dx = unit->posZ - z;
                            if (dx < 0) {
                                dx = -dx;
                            }
                            if (dx < 0x4000) {
                                SetDamagePutWithID(entry->shot, arm->attackSerial);
                            }
                        }
                    }
                }
            }
            CancelTransTex2VramArm(arm);
            if (arm->animRes->targetNo != 0 && arm->gfx != NULL) {
                OS_FreeToHeap(0, -1, arm->gfx);
                arm->gfx = NULL;
            }
            ReleaseTexBefore(arm->texAddr);
            ReleaseTexBefore(arm->plttAddr);
            if (entry->arm != NULL) {
                OS_FreeToHeap(0, -1, entry->arm);
                entry->arm = NULL;
            }
            unit = &gUnits[entry->shot->ownerNo];
            if (unit->active && unit->status != NULL) {
                SetUseWaza(unit, 0, unit->status->attackIds);
            }
            if (entry->shot != NULL) {
                OS_FreeToHeap(0, -1, entry->shot);
                entry->shot = NULL;
            }
            *pp = entry->next;
            if (entry != NULL) {
                OS_FreeToHeap(0, -1, entry);
            }
        } else {
            entry = *pp;
            arm   = entry->arm;
            if (arm->unk_50 == 0) {
                switch (entry->shot->moveType) {
                    case 5:
                    case 6:
                        dirVec.x = 0;
                        dirVec.z = 0;
                        dirVec.y = 0x1000;
                        angle    = (-arm->pitch << 16) / 1200;
                        MTX_RotX33_(&rotMtx, SinIdx(angle), CosIdx(angle));
                        MTX_MultVec33(&dirVec, &rotMtx, &rotVec);
                        angle = (-arm->yaw << 16) / 1200;
                        MTX_RotY33_(&rotMtx, SinIdx(angle), CosIdx(angle));
                        MTX_MultVec33(&rotVec, &rotMtx, &dirVec);
                        angle = (gBattle->cameraYaw << 16) / 1200;
                        MTX_RotY33_(&rotMtx, SinIdx(angle), CosIdx(angle));
                        MTX_MultVec33(&dirVec, &rotMtx, &rotVec);
                        angle = (gBattle->cameraPitch << 16) / 1200;
                        MTX_RotX33_(&rotMtx, SinIdx(angle), CosIdx(angle));
                        MTX_MultVec33(&rotVec, &rotMtx, &dirVec);
                        if (dirVec.y < 0) {
                            if (arm->animNo != 0) {
                                SetFlyAnimation(arm, 0, arm->frameNo);
                            }
                        } else if (arm->animNo == 0) {
                            SetFlyAnimation(arm, 1, arm->frameNo);
                        }
                        if (dirVec.x < 0) {
                            arm->dir = 3;
                        } else {
                            arm->dir = 0;
                        }
                }
                Animation_FLYARMWORK((*pp)->arm);
            }
            pp = &(*pp)->next;
        }
    }
}
