/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct ObjAnime {
    u32 a0 : 2;
    u32 alwaysAnimate : 1;
    u32 a3 : 3;
    u32 visible : 1;
    u32 textureDirty : 1;
    u32 a8 : 22;
    u32 animEnded : 1;
    u32 animOnce : 1;
    u8 pad4[4];
    u32 a8w : 29;
    u32 isShip : 1;
    u32 a8z : 2;
    u8 padC[0xAC - 0xC];
    s32 gfxBuffer;
    u8 padB0[8];
    s32 texAddr;
    u8 padBC[0xF6 - 0xBC];
    u16 animFrame;
    u16 frameCount;
    s16 frameTimer;
    u16 pictureNo;
    u16 texWidth;
    u16 texHeight;
} ObjAnime;

u32 GetTexArea(s32);
void SetTex(s32, u32, s32, void *);
void changeUnitPatNo(ObjAnime *);
void setP_ObjTexture(ObjAnime *, u16);
extern DisplayWork *gDisplay;

void Animation_aONEOBJ(ObjAnime *obj, s32 force) {
    s32 nextFrame;
    u32 texArea;
    u32 texAddr;
    s16 timer;

    if (obj->isShip == 0) {
        if (obj->animEnded == 0 && (force != 0 || obj->alwaysAnimate != 0)) {
            timer = obj->frameTimer;
            if (timer != 0) {
                obj->frameTimer = timer - gDisplay->frameStep;
            }
            if (obj->frameTimer <= 0) {
                nextFrame = obj->animFrame + 1;
                if (nextFrame >= obj->frameCount) {
                    if (obj->animOnce != 0) {
                        obj->animEnded = 1;
                    } else {
                        obj->animFrame = 0;
                    }
                } else {
                    obj->animFrame = nextFrame;
                }
                if (obj->animEnded == 0) {
                    changeUnitPatNo(obj);
                }
            }
        }
        if (obj->visible != 0 && obj->textureDirty != 0 && gBattle->inShip == 0 && obj->texAddr == -1) {
            setP_ObjTexture(obj, obj->pictureNo);
            texArea = GetTexArea((obj->texWidth * obj->texHeight) / 2);
            texAddr = obj->texAddr = texArea;
            if (texAddr != -1U) {
                SetTex(obj->gfxBuffer + 0xC, texAddr, (obj->texWidth * obj->texHeight) / 2, (u8 *) obj + 0x10C);
                obj->textureDirty = 0;
            }
        }
    }
}
