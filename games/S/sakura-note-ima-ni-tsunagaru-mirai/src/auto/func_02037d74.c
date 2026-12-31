/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02037d74(void *o, s16 *text, s32 *font) {
    s32 i;
    s32 width;
    s32 done;
    s32 best;
    s32 step;

    step = font[2];
    width = step;
    best = step;
    done = 0;
    i = 0;
    while (text[i] != -3) {
        switch (text[i]) {
        case -35:
        case -34:
        case -33:
        case -32:
        case -31:
        case -30:
        case -29:
        case -28:
        case -27:
        case -26:
        case -25:
        case -24:
        case -23:
        case -22:
        case -21:
        case -20:
        case -19:
        case -18:
        case -17:
        case -16:
        case -15:
        case -14:
        case -13:
        case -12:
        case -11:
        case -10:
        case -9:
        case -8:
        case -7:
        case -6:
        case -5:
        case -4:
            break;
        case -1:
            width += step;
            break;
        case -2:
            if (width > best) {
                best = width;
            }
            width = step;
            break;
        case -3:
            done = 1;
            break;
        }
        if (done == 1) {
            break;
        }
        i++;
    }
    if (width > best) {
        best = width;
    }
    return best;
}
