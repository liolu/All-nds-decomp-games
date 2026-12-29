/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_02013f24(u32 value, s32 digit, s32 blink, s32 wide) {
    s32 place = 1;
    s32 i;
    s32 high;
    s32 num;
    s32 frame;

    if (digit == 0) {
        if (wide != 0) {
            if (value < 2) {
                frame = place << (blink + 1);
            } else {
                frame = place << (blink + 3);
            }
        } else {
            frame = blink != 0 ? 6 : 2;
        }
        return frame | 1;
    }
    for (i = 1; i < digit; i++) {
        place *= 10;
    }
    high = (s32) value / (place * 10);
    num  = (s32) value % (place * 10) / place;
    if (num != 0 || place == 1 || high != 0) {
        return 1 << num;
    }
    return 0;
}
