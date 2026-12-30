#include "m2c.h"
#include "ov004_state.h"

void TextureMemory_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) gTextureMemoryHolder.refCount <= 0) {
        return;
    }
    refCount2                     = gTextureMemoryHolder.refCount - 1;
    gTextureMemoryHolder.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) gTextureMemoryHolder.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    gTextureMemoryHolder.instance = NULL;
}
