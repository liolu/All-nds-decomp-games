#include "m2c.h"
#include "ov123_state.h"

void WifiSetupPlatform_Release(void) {
    void *obj;
    s32 refCount2;

    if ((s32) sPlatform.refCount <= 0) {
        return;
    }
    refCount2          = sPlatform.refCount - 1;
    sPlatform.refCount = refCount2;
    if (refCount2 != 0) {
        return;
    }
    obj = (void *) sPlatform.instance;
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32(**)(void *), 4)(obj);
    }
    sPlatform.instance = NULL;
}
