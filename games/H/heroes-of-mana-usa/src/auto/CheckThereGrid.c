/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct ShotKind {
    u32 unk_0 : 8;
    u32 type : 5;
    u32 rest : 19;
} ShotKind;
typedef struct ArmShot {
    s32 unk_0;
    u16 unk_4;
    u16 attackId;
    ShotKind kind;
} ArmShot;
typedef struct ArmOwner {
    u8 unk_0[0xA];
    u16 unk_0A;
} ArmOwner;
typedef struct ArmHit {
    ArmOwner *owner;
    s32 unk_0;
    ArmShot *shot;
} ArmHit;
void SetDamageAiteInGrid(s32, u16, s32, s32, s32, u16);

void CheckThereGrid(ArmHit *hit, s32 x, s32 y, s32 z) {
    ArmShot *shot;
    ArmOwner *owner;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
        return;
    }
    shot  = hit->shot;
    owner = hit->owner;
    if (shot->kind.type == 7) {
        return;
    }
    if (shot->kind.type == 3) {
        return;
    }
    if (shot->kind.type == 4) {
        return;
    }
    if (((AttackParam *) ((u8 *) gGameData->attackParams + shot->attackId * 0x14))->attackKind == 1) {
        return;
    }
    SetDamageAiteInGrid(shot->unk_0, shot->attackId, x, y, z, owner->unk_0A);
}
