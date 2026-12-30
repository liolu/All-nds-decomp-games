/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct AttackType {
    u32 unk_0;
    u32 type : 6;
} AttackType;
s32 GetFriendOfAbnormalInSite(Unit *);
s32 GetFriendOfHalfHPInSite(Unit *);
s32 is_thereEnemyInSite(Unit *, u32);
s32 GetEnemyInSite(Unit *unit) {
    s32 kind;
    UnitStatus *status;
    AttackType *attack;
    status = unit->status;
    if (status == NULL) {
        return -1;
    }
    if (!unit->active) {
        return -1;
    }
    attack = (AttackType *) unit->attackParam;
    kind   = 2;
    if (attack != NULL) {
        if (attack->type == 0x15) {
            kind = 0;
        } else if (attack->type == 0x16) {
            kind = 1;
        }
    }
    switch (kind) {
        case 0:
            return GetFriendOfHalfHPInSite(unit);
        case 1:
            return GetFriendOfAbnormalInSite(unit);
        default:
            if (gGameData->conditions->entries[status->condition].effectClass == 4) {
                return is_thereEnemyInSite(unit, unit->isEnemy ^ 1);
            }
            return is_thereEnemyInSite(unit, unit->isEnemy);
    }
}
