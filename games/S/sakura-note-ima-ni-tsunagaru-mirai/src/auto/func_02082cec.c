/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02082920();

void func_02082cec(s32 *arg0, s32 arg1) {
    s32 i;

    if (arg1 < 0) {
        for (i = 0; i < 3; i++) {
            if (arg0[i] != 0) {
                func_02082920(arg0[i]);
                arg0[i] = 0;
            }
        }
    } else {
        if (arg0[arg1] != 0) {
            func_02082920(arg0[arg1]);
            arg0[arg1] = 0;
        }
    }
}
