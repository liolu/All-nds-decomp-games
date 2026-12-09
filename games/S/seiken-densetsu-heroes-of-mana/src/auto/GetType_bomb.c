/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u8 data_ov003_020a3c54[];

s32 GetType_bomb(u8 *a, u8 *b, s32 v, s32 mode) {
    s32 ip;
    s32 lr;
    s32 dx;
    s32 dy;
    s32 adx;
    s32 ady;

    ip = (s8) a[0x60];
    lr = (s8) a[0x61];
    switch (mode) {
        case 0:
            lr += 4;
            break;
        case 4:
            lr -= 4;
            break;
        case 6:
            ip += 4;
            break;
        case 2:
            ip -= 4;
            break;
        default:
            return 0;
    }
    dx  = (s8) b[0x60] - ip;
    adx = dx < 0 ? -dx : dx;
    if (adx > 2) {
        return 0;
    }
    dy  = (s8) b[0x61] - lr;
    ady = dy < 0 ? -dy : dy;
    if (ady > 2) {
        return 0;
    }
    dx = (dx + 3) + ((dy + 3) << 3);
    return v >= data_ov003_020a3c54[dx];
}
