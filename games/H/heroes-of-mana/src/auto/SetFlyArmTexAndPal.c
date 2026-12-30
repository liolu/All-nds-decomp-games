/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u16 refCount : 14;
    u16 rest : 2;
} RefCount;

typedef struct {
    u16 unk_0;
    RefCount ref;
    u8 pad4[0xC];
    s32 *animData;
} FlyArmPatternRes;

typedef struct {
    u8 pad0[4];
    u16 patternNo;
    u16 paletteNo;
    u16 armNo;
    u8 padA[2];
    FlyArmPatternRes *patRes;
    FlyArmPatternRes *palRes;
    s32 unk_14;
    u8 pad18[0x7C - 0x18];
} FlyArm;

typedef struct {
    s32 group;
    s32 sub;
} FileRequest;

s32 CountFileKazu(s32 kind, FileRequest *arg);
void *OS_AllocFromHeap(s32 a, s32 b, u32 size);
void MIi_CpuClear16(u16 value, void *dst, u32 n);
FlyArmPatternRes *SearchObjPat(u16 id, s32 f);
FlyArmPatternRes *SearchObjPal(u16 id, s32 f);
FlyArmPatternRes *getNewPattern(u16 id, s32 f);
FlyArmPatternRes *getNewPatternPalette(u16 id, s32 f);
void SetFlyArmPal(FlyArm *arm);

void SetFlyArmTexAndPal(void) {
    FlyArm *arms;
    FlyArm *arm;
    u32 i;
    s32 *path;
    u32 value;
    s32 j;
    s32 last;
    s32 *p;
    s32 k;
    FileRequest request;

    request.group        = 10;
    request.sub          = 0;
    gBattle->flyArmCount = CountFileKazu(2, &request);
    arms                 = OS_AllocFromHeap(0, -1, gBattle->flyArmCount * sizeof(FlyArm));
    MIi_CpuClear16(0, arms, gBattle->flyArmCount * sizeof(FlyArm));
    arm = arms;
    for (i = 0; i < gBattle->flyArmCount; i++) {
        arm->armNo     = i;
        arm->patternNo = arm->armNo;
        arm->paletteNo = arm->armNo;
        if (gBattle->isMultiplayer && gBattle->isChild && gBattle->unk_14_5) {
            arm->patRes = SearchObjPat(arm->patternNo, 1);
            arm->patRes->ref.refCount++;
            arm->palRes = SearchObjPal(arm->paletteNo, 1);
            arm->palRes->ref.refCount++;
        } else {
            arm->patRes = getNewPattern(arm->patternNo, 1);
            arm->palRes = getNewPatternPalette(arm->paletteNo, 1);
        }
        arm->unk_14 = *arm->patRes->animData;
        SetFlyArmPal(arm);
        arm++;
    }
    gBattle->flyArmData = (FlyArmRes *) arms;
    path                = OS_AllocFromHeap(0, -1, 0x400);
    value               = 0x400;
    for (j = 0; j < 0x100; j++) {
        path[j] = value;
        value   = (value * 0x1022) >> 12;
    }
    value = path[255];
    for (j = 0; j < 0x80; j++) {
        *(path + 254 - j) = value - *(path + 254 - (j << 1));
    }
    for (j = 0; j < 0x80; j++) {
        path[j] = *(path + 255 - j);
    }
    gBattle->flyArmPath = (u32 *) path;
}
