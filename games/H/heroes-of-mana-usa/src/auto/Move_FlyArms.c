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
    u32 ownerNo : 8;
    u32 unk_0_8 : 1;
    u32 unk_0_9 : 1;
    u32 unk_0_10 : 22;
    u8 p04[0x1c - 0x4];
    u16 yaw;
    u16 pitch;
    u16 elapsed;
    u16 totalFrames;
    u8 p24[0x28 - 0x24];
    s32 startY;
    u8 p2c[0x30 - 0x2c];
    s32 endY;
    u8 p34[0x40 - 0x34];
    s32 posX;
    s32 posY;
    s32 posZ;
    s16 life;
    u16 speed;
    s16 waitFrames;
    u8 p52[0x60 - 0x52];
    u16 animNo;
} FlyArmWork;

typedef struct {
    s32 ownerNo;
    u8 unk_4[4];
    u32 unk_8_0 : 8;
    u32 type : 5;
    u32 unk_8_13 : 19;
} FlyArmShot;

typedef struct {
    FlyArmWork *arm;
    u32 unk_4;
    FlyArmShot *shot;
} FlyArmEntry;

extern DisplayWork *gDisplay;
extern s16 FX_SinCosTable_[];

void SprendBomb(FlyArmEntry *);
u16 FX_Atan2Idx(s32, s32);
void MTX_MultVec33(VecXYZ *, Mtx33 *, VecXYZ *);
void CheckThereGrid(FlyArmEntry *, s32, s32, s32);
void MTX_RotX33_(Mtx33 *, s32, s32);
void MTX_RotY33_(Mtx33 *, s32, s32);
void SetFlyAnimation(FlyArmWork *, int, int);

static inline s32 SinIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s32 CosIdx(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

s32 Move_FlyArms(FlyArmEntry *entry) {
    VecXYZ dirVec;
    VecXYZ rotVec;
    Mtx33 rotMtx;
    VecXYZ moveVec;
    FlyArmWork *arm;
    s32 y;
    s32 angle;
    u32 *path;
    s32 base;
    u16 x4e;
    s32 totalFrames;
    u16 elapsed;
    s32 ownerNo;
    u16 orbitAngle;

    arm = entry->arm;
    if (arm->waitFrames != 0) {
        arm->waitFrames -= gDisplay->frameStep;
        if (arm->waitFrames > 0) {
            return 1;
        }
    }
    arm->waitFrames = 0;
    arm->elapsed += gDisplay->frameStep;
    switch (entry->shot->type) {
        case 0:
        case 7:
            arm->life -= gDisplay->frameStep;
            if (arm->life <= 0) {
                if (entry->shot->type == 7) {
                    SprendBomb(entry);
                }
                return 0;
            }
            totalFrames = arm->totalFrames;
            elapsed     = arm->elapsed;
            path        = gBattle->flyArmPath;
            y           = arm->startY;
            y += (arm->speed * (totalFrames * ((path[(elapsed << 8) / totalFrames] >> 8) * 0x6000 / (path[127] >> 8)))) /
                 114800;
            y += (arm->endY - arm->startY) * elapsed / totalFrames;
            arm->pitch = (u32) (FX_Atan2Idx(arm->speed * gDisplay->frameStep, y - arm->posY) * 1200) >> 16;
            dirVec.x   = 0;
            dirVec.y   = 0;
            dirVec.z   = -arm->speed;
            angle      = (-arm->yaw << 16) / 1200;
            MTX_RotY33_(&rotMtx, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&dirVec, &rotMtx, &moveVec);
            CheckThereGrid(entry, arm->posX + moveVec.x * gDisplay->frameStep / 4, y,
                           arm->posZ + moveVec.z * gDisplay->frameStep / 4);
            CheckThereGrid(entry, arm->posX + moveVec.x * gDisplay->frameStep / 2, y,
                           arm->posZ + moveVec.z * gDisplay->frameStep / 2);
            CheckThereGrid(entry, arm->posX + moveVec.x * gDisplay->frameStep * 3 / 4, y,
                           arm->posZ + moveVec.z * gDisplay->frameStep * 3 / 4);
            arm->posX += moveVec.x * gDisplay->frameStep;
            arm->posZ += moveVec.z * gDisplay->frameStep;
            arm->posY = y;
            break;
        case 1:
        case 5:
            arm->life -= gDisplay->frameStep;
            angle = (-arm->pitch << 16) / 1200;
            MTX_RotX33_(&rotMtx, SinIdx(angle), CosIdx(angle));
            dirVec.x = 0;
            dirVec.y = arm->speed * gDisplay->frameStep;
            dirVec.z = 0;
            MTX_MultVec33(&dirVec, &rotMtx, &rotVec);
            angle = (-arm->yaw << 16) / 1200;
            MTX_RotY33_(&rotMtx, SinIdx(angle), CosIdx(angle));
            MTX_MultVec33(&rotVec, &rotMtx, &moveVec);
            CheckThereGrid(entry, arm->posX + moveVec.x / 4, arm->posY + moveVec.y / 4, arm->posZ + moveVec.z / 4);
            CheckThereGrid(entry, arm->posX + moveVec.x / 2, arm->posY + moveVec.y / 2, arm->posZ + moveVec.z / 2);
            CheckThereGrid(entry, arm->posX + moveVec.x * 3 / 4, arm->posY + moveVec.y * 3 / 4, arm->posZ + moveVec.z * 3 / 4);
            arm->posX += moveVec.x;
            arm->posY += moveVec.y;
            arm->posZ += moveVec.z;
            if (arm->life <= 0) {
                return 0;
            }
            break;
        case 4:
            arm->life -= gDisplay->frameStep;
            if (arm->life <= 0) {
                return 0;
            }
            orbitAngle = (-arm->yaw << 16) / 1200;
            ownerNo    = arm->ownerNo;
            if (!gUnits[ownerNo].active) {
                return 0;
            }
            arm->posX = gUnitPosX[ownerNo].pos + ((CosIdx((arm->elapsed << 10) + orbitAngle) << 14) >> 12);
            arm->posZ = gUnitPosZ[arm->ownerNo].pos + ((SinIdx((arm->elapsed << 10) + orbitAngle) << 14) >> 12);
            break;
        case 2:
        case 3:
            switch (arm->speed) {
                case 0:
                case 4:
                    CheckThereGrid(entry, arm->posX + 0x4000, arm->posY, arm->posZ);
                    CheckThereGrid(entry, arm->posX - 0x4000, arm->posY, arm->posZ);
                    break;
                case 2:
                case 6:
                    CheckThereGrid(entry, arm->posX, arm->posY, arm->posZ + 0x4000);
                    CheckThereGrid(entry, arm->posX, arm->posY, arm->posZ - 0x4000);
                    break;
            }
        case 6:
            if (arm->unk_0_8) {
                if (arm->life > 0) {
                    arm->life--;
                }
                if (arm->life <= 0) {
                    CheckThereGrid(entry, arm->posX, arm->posY, arm->posZ);
                    return 0;
                }
                SetFlyAnimation(arm, arm->animNo, 0);
                arm->unk_0_9 = 1;
            }
            break;
    }
    if (!gUnits[entry->shot->ownerNo].active) {
        return 0;
    }
    CheckThereGrid(entry, arm->posX, arm->posY, arm->posZ);
    return 1;
}
