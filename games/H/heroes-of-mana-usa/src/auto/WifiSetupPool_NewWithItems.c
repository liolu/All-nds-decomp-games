/* compiler: 2.0/sp1p5 -O2 */
#include "m2c.h"

void *WifiSetupPool_New();

void WifiSetupPool_NewWithItems(s32 count, s32 items, s32 itemSize) {
    s32 i;
    s32 item;
    void *pool;
    void *slot;

    item = items;
    pool = WifiSetupPool_New();
    i    = 0;
    if (count > 0) {
        do {
            slot = pool + (i * 4);
            i += 1;
            M2C_FIELD(slot, s32 *, 4) = item;
            item += itemSize;
        } while (i < count);
    }
    M2C_FIELD(pool, s8 *, 3) = (s8) count;
}
