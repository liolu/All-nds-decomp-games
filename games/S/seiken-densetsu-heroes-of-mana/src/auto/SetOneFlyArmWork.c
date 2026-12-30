/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct Vec32i {
    s32 x, y, z;
} Vec32i;

typedef struct {
    s32 unitNo;
    u16 patternNo;
    u16 paletteNo;
    u32 arm : 8;
    u32 mode : 5;
    u32 w8b : 19;
} FlyArmDesc;

typedef struct {
    u32 unitNo : 8;
    u32 unk_0_8 : 24;
    u16 patternNo;
    u16 paletteNo;
    u16 animPattern;
    u16 attackSerial;
    s32 *pattern;
    s32 palette;
    s32 patternSize;
    s32 unk_18;
    s16 yaw;
    s16 speed;
    s16 unk_20;
    u16 totalFrames;
    s32 startX, startY, startZ;
    s32 unk_30;
    u8 pad34[0x40 - 0x34];
    s32 posX, posY, posZ;
    s16 frames;
    s16 pitch;
    s16 delay;
    u16 unk_52;
    s32 texData;
    s32 tex;
    s32 palAddr;
    u8 pad60[0x7C - 0x60];
} FlyArmWork;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32 v, void *dst, s32 n);
void SetFlyAnimation(void *work, s32 a, s32 speed);
void ReadAnaFileOfsSize(s32 ofs, void *dst, s32 size);
void AddFlyArm(void *work, void *desc);

void SetOneFlyArmWork(Vec32i *pos, u16 yaw, s32 speed, s32 pitch, s32 frames, s32 delay, FlyArmDesc *desc) {
    FlyArmRes *flyArms;
    FlyArmWork *work;
    FlyArmRes *armRes;
    u32 armNo;
    s32 anim;
    s32 angle;

    flyArms = gBattle->flyArmData;
    work    = OS_AllocFromHeap(0, -1, 0x7C);
    MIi_CpuClear16(0, work, 0x7C);
    armNo = desc->arm;
    if (armNo >= gBattle->flyArmCount) {
        armNo = 0;
    }
    work->startX = work->posX = pos->x;
    work->startY = work->posY = pos->y;
    work->startZ = work->posZ = pos->z;
    work->yaw                 = yaw;
    work->speed               = speed;
    armRes                    = &flyArms[armNo];
    work->unk_30              = speed;
    work->frames              = frames;
    work->totalFrames         = frames;
    work->pitch               = pitch;
    work->delay               = delay;
    anim                      = 0;
    work->unk_20              = 0;
    work->animPattern         = armRes->animPattern;
    work->patternNo           = armRes->patternNo;
    work->paletteNo           = armRes->paletteNo;
    work->pattern             = (s32 *) armRes->pattern;
    work->palette             = armRes->palette;
    work->patternSize         = armRes->unk_14;
    work->unk_18              = armRes->unk_18;
    work->unk_52              = desc->paletteNo;
    work->unitNo              = desc->unitNo;
    work->attackSerial        = gUnits[work->unitNo].attackSerial;
    switch (desc->mode) {
        case 2:
            angle       = -(gBattle->cameraYaw - 0x2A3);
            work->pitch = gUnits[desc->unitNo].dir;
            switch ((((s32) gUnits[desc->unitNo].dir + ((u16) ((angle << 16) / 1200) >> 13)) & 7) >> 1) {
                case 0:
                case 1:
                    anim = 0;
                    break;
                case 2:
                    anim = 1;
                    break;
                case 3:
                    anim = 1;
                    break;
                default:
                    anim = 0;
                    break;
            }
            SetFlyAnimation(work, anim, 0);
            *(u32 *) work |= 0x200;
            break;
        case 3:
        case 6:
            SetFlyAnimation(work, anim, anim);
            *(u32 *) work |= 0x200;
            break;
        default:
        case 0:
        case 1:
        case 4:
        case 5:
            SetFlyAnimation(work, 0, 0);
            break;
    }
    *(u32 *) work |= 0x400;
    if (work->pattern[1] == 0) {
        work->texData = work->pattern[2] + (((s32 *) work->pattern[3])[1] & ~0xFF000000);
    } else {
        work->texData = OS_AllocFromHeap(0, -1, work->patternSize + 0xC);
        ReadAnaFileOfsSize(work->pattern[1] + (((s32 *) work->pattern[3])[1] & ~0xFF000000), (void *) work->texData,
                           work->patternSize + 0xC);
    }
    work->tex = work->palAddr = -1;
    AddFlyArm(work, desc);
}
