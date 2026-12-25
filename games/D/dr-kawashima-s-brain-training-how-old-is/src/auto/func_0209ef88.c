/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s16 data_020cac44;

s16 func_0209ef88(u32 arg0) {
    s16 r2;
    u32 r0;

    r0 = arg0;
    if (r0 == 0) {
        return data_020cac44;
    }
    r2 = 0;
    if (r0 & ~0x7F) {
        do {
            r0 = r0 >> 1;
            r2 += 1;
        } while (r0 & ~0x7F);
    }
    return (s16) (*(s16 *) ((u8 *) &data_020cac44 + (s32) ((s16) r0) * 2) + (r2 << 10));
}
