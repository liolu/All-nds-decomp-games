#include "system_state.h"

extern PMWork PMi_Work;

void PMi_CallCallbackAndUnlock(u32 result) {
    void (*cb)(u32, u32, void *, u32) = (void (*)(u32, u32, void *, u32)) PMi_Work.callback;
    u32 lock                          = PMi_Work.lock;
    u32 arg                           = (u32) PMi_Work.callbackArg;

    if (lock != 0) {
        PMi_Work.lock = 0;
    }
    if (cb != NULL) {
        PMi_Work.callback = NULL;
        cb(result, arg, &PMi_Work, 0);
    }
}
