#include "m2c.h"
#include "ov004_state.h"

s32 MSL_OperatorNew(s32);
s32 GEngine_Construct();

s32 GEngine_AddRef(void) {
    s32 oldRefCount;
    s32 instance2;

    oldRefCount             = gGEngineHolder.refCount;
    gGEngineHolder.refCount = oldRefCount + 1;
    if (oldRefCount == 0) {
        instance2 = MSL_OperatorNew(0x14);
        if (instance2 != 0) {
            instance2 = GEngine_Construct();
        }
        gGEngineHolder.instance = instance2;
    }
    return gGEngineHolder.instance;
}
