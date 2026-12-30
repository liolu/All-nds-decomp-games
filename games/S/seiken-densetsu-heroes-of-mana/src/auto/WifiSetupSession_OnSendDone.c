#include "m2c.h"

typedef struct Q {
    u8 pad[0xBD4];
    s32 f;
    void (*cb)(void *);
} Q;
typedef struct G {
    u8 pad[8];
    Q *q;
} G;
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
extern G data_ov123_020dfc64;

void WifiSetupSession_OnSendDone(void *arg) {
    if (data_ov123_020dfc64.q == 0) {
        return;
    }
    if (arg != 0) {
        void (*f)(void *);
        OS_LockMutex((u8 *) data_ov123_020dfc64.q + 0x12C + 0xC00);
        data_ov123_020dfc64.q->f = 0;
        OS_UnlockMutex((u8 *) data_ov123_020dfc64.q + 0x12C + 0xC00);
        f = data_ov123_020dfc64.q->cb;
        if (f != 0) {
            data_ov123_020dfc64.q->cb = 0;
            f(arg);
        }
    } else {
        OS_LockMutex((u8 *) data_ov123_020dfc64.q + 0x12C + 0xC00);
        data_ov123_020dfc64.q->f = 1;
        OS_UnlockMutex((u8 *) data_ov123_020dfc64.q + 0x12C + 0xC00);
    }
}
