/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_ov008_021ee47c(u8 *arg0, u8 *arg1) {
    u8 temp_r3;

    temp_r3 = *arg0;
    *arg0   = *arg1;
    *arg1   = temp_r3;
}
