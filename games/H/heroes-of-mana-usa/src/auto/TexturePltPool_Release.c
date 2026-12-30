#include "m2c.h"
#include "ov004_state.h"

void TexturePltPool_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) gTexturePltPoolHolder.refCount <= 0) {
        return;
    }
    refCount2                      = gTexturePltPoolHolder.refCount - 1;
    gTexturePltPoolHolder.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) gTexturePltPoolHolder.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    gTexturePltPoolHolder.instance = NULL;
}
