/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 posX;
    s32 posY;
    s32 posZ;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
} ShipTransform;

extern s16 FX_SinCosTable_[];
s32 GetRnd(void);
void SetHikusenScale(void *);
void HikusenChainAnchorPut(void *);

void SetShipXYZandRot(Unit *unit) {
    ShipTransform *transform;
    if (unit->isShip) {
        transform       = (ShipTransform *) unit->gfxBuffer;
        transform->posX = unit->posX / 4;
        if (unit->action == 0) {
            transform->posY =
                (unit->posY + unit->height + (FX_SinCosTable_[(((s32) (unit->stackLevel << 10)) >> 4) * 2] >> 3)) / 4;
            unit->stackLevel += 1;
        } else {
            unit->stackLevel = 0;
            transform->posY  = (unit->posY + unit->height) / 4;
        }
        transform->posZ = unit->posZ / 4;
        transform->rotY = *(u16 *) &unit->angleY;
        transform->rotZ = 0;
        transform->rotX = 0;
        if (unit->flashFrames != 0) {
            if (GetRnd() & 1) {
                transform->rotZ = (GetRnd() & 0x800) - 0x400;
            } else {
                transform->rotX = (GetRnd() & 0x800) - 0x400;
            }
            unit->flashFrames -= 1;
        }
        SetHikusenScale(&transform->scaleX);
        if (unit->unk_C_16 != 0) {
            transform->scaleX = transform->scaleX * 5 / 6;
            transform->scaleY = transform->scaleY * 5 / 6;
            transform->scaleZ = transform->scaleZ * 5 / 6;
            unit->unk_C_16 -= 1;
        }
        if (unit->anchorState == 2) {
            HikusenChainAnchorPut(unit);
        }
    }
}
