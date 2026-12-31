/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_02036248(s32 arg0, u32 arg1, s32 *arg2, s32 arg3);

s16 *func_0203634c(s32 arg0, u32 arg1, s32 *arg2, s32 arg3) {
    s16 *out;
    s16 *src;
    s32 i;
    s32 j;

    out = func_02036248(arg0, arg1, arg2, arg3);
    if (arg1 == 0 && out != 0) {
        src = func_02036248(arg0, 1, arg2, arg3);
        j = 0;
        for (i = 0; i < 0xA; i++) {
            if (src[i] != -3) {
                out[j] = src[i];
                j++;
            } else {
                out[j] = 0xF;
                j++;
                break;
            }
        }
        src = func_02036248(arg0, 2, arg2, arg3);
        for (i = 0; i < 0xA; i++) {
            if (src[i] != -3) {
                out[j] = src[i];
                j++;
            } else {
                break;
            }
        }
        for (; j < 0x14; j++) {
            out[j] = -3;
        }
    }
    return out;
}
