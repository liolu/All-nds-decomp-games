/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02036248();

void func_020362e4(s32 arg0, s32 arg1, s16 *arg2) {
    s32 i;
    s32 found = 0;
    s16 *src = arg2;
    s16 *out = (s16 *) func_02036248(arg0, arg1, found, found);

    if (out == 0) {
        return;
    }
    for (i = 0; i < 10; i++) {
        if (found == 0) {
            if (src[i] != -3) {
                out[i] = src[i];
            } else {
                out[i] = -3;
                found = 1;
            }
        } else {
            out[i] = -3;
        }
    }
}
