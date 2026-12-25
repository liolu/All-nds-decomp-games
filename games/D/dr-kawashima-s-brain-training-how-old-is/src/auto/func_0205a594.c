/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020c98a4[];

s32 func_0205a594(s32 arg0) {
    s32 ret;
    s32 i;
    s32 q;

    q   = (arg0 * 1000) / 60;
    ret = 0x50;
    i   = 0;
    while (i < 0x3D) {
        if (q < data_020c98a4[i]) {
            ret = i + 0x14;
            break;
        }
        i++;
    }
    return ret;
}
