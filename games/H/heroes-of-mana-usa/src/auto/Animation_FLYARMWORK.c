/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad0[0x10];
    s32 animData;
} FlyArmAnimRes;

typedef struct {
    u32 pad0 : 8;
    u32 animEnded : 1;
    u32 animOnce : 1;
    u32 textureDirty : 1;
    u32 pad1 : 21;
    u8 padx[8];
    FlyArmAnimRes *pattern;
    u8 pad2[0x54 - 0x10];
    u8 *gfx;
    u8 pad3[4];
    s32 texAddr;
    u16 animNo;
    u16 frameNo;
    u16 frameCount;
    s16 frameTimer;
    u16 pictureNo;
    u16 texWidth;
    u16 texHeight;
    u8 pad4[0x78 - 0x6E];
    u8 data[4];
} FlyArmWork;

extern void getAnimation(s32, u16, u16, s32 *);
extern void setP_ObjTextureFlyArm(FlyArmWork *, u16);
extern s32 GetTexArea(s32);
extern void SetTex(u8 *, s32, s32, u8 *);
extern DisplayWork *gDisplay;

void Animation_FLYARMWORK(FlyArmWork *arm, s32 unused) {
    s32 animData[3];
    s32 texOffset;

    if (arm->animEnded == 0) {
        if (arm->frameTimer != 0) {
            arm->frameTimer -= gDisplay->frameStep;
        }
        if (arm->frameTimer <= 0) {
            if (arm->frameNo + 1 >= arm->frameCount) {
                if (arm->animOnce != 0) {
                    arm->animEnded = 1;
                } else {
                    arm->frameNo = 0;
                }
            } else {
                arm->frameNo += 1;
            }
            if (arm->animEnded == 0) {
                getAnimation(arm->pattern->animData, arm->animNo, arm->frameNo, animData);
                arm->frameTimer = animData[0];
                if (arm->pictureNo != animData[2]) {
                    arm->textureDirty = 1;
                    arm->pictureNo    = animData[2];
                }
            }
        }
    }
    if (gBattle->inShip == 0 && arm->textureDirty != 0 && arm->texAddr == -1) {
        setP_ObjTextureFlyArm(arm, arm->pictureNo);
        texOffset = arm->texAddr = GetTexArea((arm->texWidth * arm->texHeight) / 2);
        if (texOffset != -1) {
            SetTex(arm->gfx + 0xC, texOffset, (arm->texWidth * arm->texHeight) / 2, arm->data);
            arm->textureDirty = 0;
        }
    }
}
