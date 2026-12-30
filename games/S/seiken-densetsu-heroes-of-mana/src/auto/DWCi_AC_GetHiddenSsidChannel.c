/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_AC_GetWork(s32);

s8 DWCi_AC_GetHiddenSsidChannel(s32 index) {
    u8 i;
    u8 count;
    u16 mask;

    mask = *(u16 *) ((u8 *) DWCi_AC_GetWork(0x10) + 0xD16);
    if (mask == 0) {
        return -1;
    }
    i     = 0;
    count = 0;
    do {
        if (mask & (1 << i)) {
            if (count == index) {
                return (s8) i;
            }
            count++;
        }
        i++;
    } while (i < 13);
    return -1;
}
