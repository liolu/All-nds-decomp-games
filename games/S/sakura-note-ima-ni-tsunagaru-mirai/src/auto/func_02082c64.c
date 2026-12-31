/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020828c0();
void func_020828f0();

void func_02082c64(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = arg0[arg1];
    if (temp_r0 == 0) {
        return;
    }
    switch (arg2) {
    case 0:
    case 1:
        func_020828c0(temp_r0);
        break;
    case 2:
        func_020828f0(temp_r0);
        break;
    }
    arg0[arg1] = 0;
}
