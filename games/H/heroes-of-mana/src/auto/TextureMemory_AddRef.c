#include "m2c.h"
#include "ov004_state.h"

s32 MSL_OperatorNew(s32);
s32 TextureMemory_Construct();

s32 TextureMemory_AddRef(void) {
    s32 oldRefCount;
    s32 instance2;

    oldRefCount                   = gTextureMemoryHolder.refCount;
    gTextureMemoryHolder.refCount = oldRefCount + 1;
    if (oldRefCount == 0) {
        instance2 = MSL_OperatorNew(0x40);
        if (instance2 != 0) {
            instance2 = TextureMemory_Construct();
        }
        gTextureMemoryHolder.instance = instance2;
    }
    return gTextureMemoryHolder.instance;
}
