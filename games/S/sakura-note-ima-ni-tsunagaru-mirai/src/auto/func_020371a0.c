/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02037a44(s32 a, s32 b);

s32 func_020371a0(s32 arg0, s16 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 i;
    s32 n;
    s16 v;

    i = 0;
    n = 0;
    if (arg1[0] != -3) {
        do {
            v = arg1[i];
            switch (v + 0x23) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                break;
            case 22:
                *arg5 = 1;
                break;
            case 21:
                *arg4 = 1;
                break;
            case 25:
                *arg2 = 1;
                break;
            case 24:
                *arg3 = 1;
                break;
            case 23:
                break;
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
                break;
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
                n += func_02037a44(arg0, v);
                break;
            default:
                break;
            }
            i += 1;
            n += 1;
        } while (arg1[i] != -3);
    }
    return n + 1;
}
