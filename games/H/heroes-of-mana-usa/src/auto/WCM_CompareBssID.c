#include "m2c.h"
s32 WCM_CompareBssID(u8 *bssId1, u8 *bssId2) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (bssId1[i] != bssId2[i]) {
            return 0;
        }
    }
    return 1;
}
