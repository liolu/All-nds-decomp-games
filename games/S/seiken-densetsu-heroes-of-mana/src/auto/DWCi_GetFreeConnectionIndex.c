#include "m2c.h"
extern u32 sGt2Connections[];
s32 DWCi_GetFreeConnectionIndex(void) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        if (sGt2Connections[i] == 0) {
            return i;
        }
    }
    return -1;
}
