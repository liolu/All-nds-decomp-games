/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[4];
    u16 visible : 1;
    u16 unk_4_1 : 15;
    u8 pad2[0x20 - 6];
    s32 x;
    s32 y;
    s32 z;
    s16 pitch;
    s16 yaw;
    u8 pad3[8];
    s32 scaleY;
} ChainModel;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecXYZ;

void Ring_SoundEffect(s32);
s32 GetHighPlace(s32, s32);
void AreaAZtoObjAZ(VecXYZ *, s32 *);
u16 FX_Atan2Idx(s32, s32);
s32 FX_Sqrt(s32);

extern DisplayWork *gDisplay;

void HikusenChainAnchorPut(Unit *ship) {
    ChainModel *anchor;
    ChainModel *chain;
    s32 x;
    s32 y;
    s32 z;
    s32 dz;
    s32 dy;
    s32 dx;
    s32 dzShort;
    VecXYZ hook;
    s32 xSquare;
    s32 zSquare;
    s32 length;

    chain = (ChainModel *) ship->chainModel;
    if (chain == 0 || (anchor = (ChainModel *) ship->anchorModel) == 0) {
        return;
    }
    if (ship->anchorFrames < 0x5a) {
        ship->anchorFrames += gDisplay->frameStep;
        if (ship->anchorFrames >= 0x5a) {
            ship->anchorFrames = 0x5a;
            Ring_SoundEffect(0x6f);
        }
    }
    chain->visible  = 1;
    anchor->visible = 1;
    x               = ship->posX;
    y               = ship->posY + ship->height;
    z               = ship->posZ;
    chain->x        = x / 4;
    chain->y        = y / 4;
    chain->z        = z / 4;
    hook.x          = ship->hookX;
    hook.z          = ship->hookY;
    hook.y          = (0x28 << *((s32 *) gBattle->terrainModel)) * GetHighPlace(hook.x, hook.z) + 0x1000;
    AreaAZtoObjAZ(&hook, &hook.z);
    dx            = hook.x - x;
    dz            = hook.z - z;
    dzShort       = dz >> 12;
    dy            = hook.y - y;
    chain->yaw    = 0x10000 - FX_Atan2Idx((-dx) >> 12, dzShort);
    zSquare       = dz * dzShort;
    xSquare       = dx * (dx >> 12);
    chain->pitch  = FX_Atan2Idx(FX_Sqrt(xSquare + zSquare), dy);
    length        = FX_Sqrt(zSquare + (dy * (dy >> 12) + xSquare));
    zSquare       = length * ship->anchorFrames;
    chain->scaleY = zSquare / 400;
    anchor->x     = (x + dx * (ship->anchorFrames + 15) / 100) / 4;
    anchor->y     = (y + dy * (ship->anchorFrames + 15) / 100) / 4;
    anchor->z     = (z + dz * (ship->anchorFrames + 15) / 100) / 4;
    anchor->yaw   = chain->yaw;
    anchor->pitch = chain->pitch + 0x8000;
}
