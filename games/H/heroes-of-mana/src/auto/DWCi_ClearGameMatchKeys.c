/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MIi_CpuClear32(s32, s32 *, s32);
s32 DWC_Free(s32, s32, s32);
extern M2C_UNK sGameMatchKeys;

void DWCi_ClearGameMatchKeys(void) {
    s32 i;
    u8 *key;
    s32 value;

    key = (u8 *) &sGameMatchKeys;
    i   = 0;
    do {
        value = *(s32 *) (key + 4);
        if (value != 0) {
            DWC_Free(4, value, 0);
        }
        i += 1;
        key += 12;
    } while (i < 0x9A);
    MIi_CpuClear32(0, &sGameMatchKeys, 0x738);
}
