#include "m2c.h"
#include "ov004_state.h"

s32 MSL_OperatorNew(s32);
s32 TexturePltPool_Construct();

s32 TexturePltPool_AddRef(void) {
    s32 oldRefCount;
    s32 instance2;

    oldRefCount                    = gTexturePltPoolHolder.refCount;
    gTexturePltPoolHolder.refCount = oldRefCount + 1;
    if (oldRefCount == 0) {
        instance2 = MSL_OperatorNew(0x10);
        if (instance2 != 0) {
            instance2 = TexturePltPool_Construct();
        }
        gTexturePltPoolHolder.instance = instance2;
    }
    return gTexturePltPoolHolder.instance;
}
