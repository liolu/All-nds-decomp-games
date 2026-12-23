/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02080724(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 < 0) {
        *arg0 = 0 - temp_r1;
    }
}
