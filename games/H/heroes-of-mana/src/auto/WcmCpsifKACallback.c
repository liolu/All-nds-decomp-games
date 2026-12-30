#include "m2c.h"

M2C_UNK WcmCpsifUnlockMutexInIRQ(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020df190;

void WcmCpsifKACallback(void) {
    WcmCpsifUnlockMutexInIRQ(&data_ov123_020df190);
}
