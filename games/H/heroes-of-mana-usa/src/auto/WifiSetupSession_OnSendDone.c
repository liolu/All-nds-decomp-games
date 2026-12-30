#include "m2c.h"
#include "ov123_state.h"

void OS_LockMutex(void *);
void OS_UnlockMutex(void *);

void WifiSetupSession_OnSendDone(void *arg) {
    if (sSession.work == 0) {
        return;
    }
    if (arg != 0) {
        void (*f)(void *);
        OS_LockMutex((u8 *) sSession.work + 0x12C + 0xC00);
        sSession.work->sendBusy = 0;
        OS_UnlockMutex((u8 *) sSession.work + 0x12C + 0xC00);
        f = sSession.work->sendCallback;
        if (f != 0) {
            sSession.work->sendCallback = 0;
            f(arg);
        }
    } else {
        OS_LockMutex((u8 *) sSession.work + 0x12C + 0xC00);
        sSession.work->sendBusy = 1;
        OS_UnlockMutex((u8 *) sSession.work + 0x12C + 0xC00);
    }
}
