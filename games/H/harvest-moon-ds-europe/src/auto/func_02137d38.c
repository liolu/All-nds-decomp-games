#include "m2c.h"
extern s32 data_027e0008;
extern s32 data_022bf048;
s32 func_02137d38(u32 mask) {
    s32 i  = 0; // P
    s32 *p = &data_027e0008; // P

    for (; i < 0x16; i++) {
        if (mask & 1) {
            if (i >= 8 && i <= 0xB) {
                return *(s32 *) ((s8 *) &data_022bf048 + (i - 8) * 0xC);
            }
            if (i >= 3 && i <= 6) {
                return *(s32 *) ((s8 *) &data_022bf048 + (i + 1) * 0xC);
            }
            return *p;
        }
        mask >>= 1;
        p++;
    }
    return 0;
}
