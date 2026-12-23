/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02067d74(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = (*arg0 * 0x015A4E35) + 0x7735A76D;
    *arg0   = temp_r1;
    return temp_r1;
}
