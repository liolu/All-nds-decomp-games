/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;
typedef struct {
    u32 pad0_0 : 6;
    u32 visible : 1;
    u32 unk_0_7 : 1;
    u32 pad0_8 : 24;
    u8 pad4[0x40 - 0x4];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 height;
    u8 pad50[0xb4 - 0x50];
    s32 tex;
} MapObject;

void MTX_MultVec43(Vec32i *position, void *m, Vec32i *viewPosition);
void ReleaseTexBefore(s32 tex);

void SetObjsOnOffForMapObj(MapObject *object) {
    Vec32i viewPosition;
    Vec32i position;

    position.x = object->posX;
    position.y = object->posY + object->height;
    position.z = object->posZ;
    position.x = position.x / 40;
    position.y = position.y / 40;
    position.z = position.z / 40;
    MTX_MultVec43(&position, gBattle->viewMtx, &viewPosition);
    if ((-viewPosition.z * 1000) / (viewPosition.x < 0 ? -viewPosition.x : viewPosition.x) <
            (gBattle->projectionDistance * 2) / 3 ||
        (-viewPosition.z * 1000) / (viewPosition.y < 0 ? -viewPosition.y : viewPosition.y) <
            (gBattle->projectionDistance * 2) / 3) {
        object->visible = 0;
        ReleaseTexBefore(object->tex);
        object->tex = -1;
    } else if (!object->visible) {
        object->visible = 1;
        object->unk_0_7 = 1;
    }
}
