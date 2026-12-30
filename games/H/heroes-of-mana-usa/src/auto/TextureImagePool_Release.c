#include "m2c.h"
#include "ov004_state.h"

void TextureImagePool_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) gTextureImagePoolHolder.refCount <= 0) {
        return;
    }
    refCount2                        = gTextureImagePoolHolder.refCount - 1;
    gTextureImagePoolHolder.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) gTextureImagePoolHolder.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    gTextureImagePoolHolder.instance = NULL;
}
