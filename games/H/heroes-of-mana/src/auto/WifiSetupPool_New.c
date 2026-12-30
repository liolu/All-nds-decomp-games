#include "m2c.h"

void *WifiSetupHeap_AllocZeroed(s32, s32);

void WifiSetupPool_New(s32 capacity) {
    void *pool;

    pool                      = WifiSetupHeap_AllocZeroed(((capacity + 1) * 4) + 8, 4);
    M2C_FIELD(pool, s16 *, 0) = (s16) (capacity + 1);
    M2C_FIELD(pool, s8 *, 2)  = 0;
    M2C_FIELD(pool, s8 *, 3)  = 0;
}
