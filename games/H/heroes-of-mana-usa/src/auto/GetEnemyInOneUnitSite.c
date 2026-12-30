/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 is_thereEnemy(void *, u32);
s32 GetFriendOfHalfHP();
s32 GetFriendOfAbnormal();

s32 GetEnemyInOneUnitSite(Unit *unit) {
    s32 sel;
    s32 *p;
    void *q;
    u32 kind;
    s32 ret;

    p = (void *) unit->status;
    if (p == NULL) {
        return -1;
    }
    q   = (void *) unit->attackParam;
    sel = 2;
    if (q != NULL) {
        kind = GET_BITS(M2C_FIELD(q, s32 *, 4), 0, 6);
        if (kind == 0x15) {
            sel = 0;
        } else if (kind == 0x16) {
            sel = 1;
        }
    }
    switch (sel) {
        case 0:
            ret = GetFriendOfHalfHP();
            break;
        case 1:
            ret = GetFriendOfAbnormal();
            break;
        default:
            if ((GET_BITS(M2C_FIELD((((s32) gGameData->conditions) + (GET_BITS(*p, 11, 8) * 4)), s32 *, 8), 18, 5) == 4)) {
                ret = is_thereEnemy(unit, (((u32) (unit->bits_2C << 0x1F)) >> 0x1F) ^ 1);
            } else {
                ret = is_thereEnemy(unit, ((u32) (unit->bits_2C << 0x1F)) >> 0x1F);
            }
            break;
    }
    return ret;
}