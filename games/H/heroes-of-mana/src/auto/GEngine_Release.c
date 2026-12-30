#include "m2c.h"
#include "ov004_state.h"

void GEngine_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) gGEngineHolder.refCount <= 0) {
        return;
    }
    refCount2               = gGEngineHolder.refCount - 1;
    gGEngineHolder.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) gGEngineHolder.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    gGEngineHolder.instance = NULL;
}
