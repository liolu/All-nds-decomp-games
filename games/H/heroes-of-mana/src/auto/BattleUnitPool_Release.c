#include "m2c.h"
#include "ov004_state.h"

void BattleUnitPool_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) gBattleUnitPoolHolder.refCount <= 0) {
        return;
    }
    refCount2                      = gBattleUnitPoolHolder.refCount - 1;
    gBattleUnitPoolHolder.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) gBattleUnitPoolHolder.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    gBattleUnitPoolHolder.instance = NULL;
}
