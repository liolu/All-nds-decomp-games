#include "game_state.h"
#include "m2c.h"
typedef struct {
    u8 unk_00[4];
    s32 unitNo;
    u8 shadowEnabled;
    u8 unk_09[3];
    s32 anim;
    u8 unk_10[0x50];
    s32 direction;
    u8 unk_64[0x2c];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 unk_9C[0xc];
    s32 rotation;
    s32 renderOffset;
    u8 unk_B0[8];
    u16 flags;
} BattleUnitSync;
extern s16 gUnitNikoAngle[];
extern s32 data_ov003_020b0d84[];
extern void changeAnimationObj(void *, s32, s32);

void BattleUnit_ApplyPendingChanges(BattleUnitSync *self) {
    if (self->flags & 1) {
        gUnits[self->unitNo].shadowType = self->shadowEnabled != 0 ? 3 : 0;
        self->flags &= ~1;
    }
    if ((self->flags & 2) || (self->flags & 4)) {
        changeAnimationObj(&gUnits[self->unitNo], self->anim, self->direction);
        self->flags &= ~2;
        self->flags &= ~4;
    }
    if (self->flags & 8) {
        Unit *unit = &gUnits[self->unitNo];
        unit->posX = self->posX >> 7;
        unit->posY = self->posY >> 7;
        unit->posZ = self->posZ >> 7;
        self->flags &= ~8;
    }
    if (self->flags & 0x10) {
        *(s16 *) ((u8 *) gUnitNikoAngle + self->unitNo * 0x110) = (self->rotation * 0xb6) >> 16;
        self->flags &= ~0x10;
    }
    if (!(self->flags & 0x20)) {
        return;
    }
    *(s32 *) ((u8 *) data_ov003_020b0d84 + self->unitNo * 0x110) = self->renderOffset >> 4;
    self->flags &= ~0x20;
}
