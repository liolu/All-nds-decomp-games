/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u16 data_02091dc4[];

s32 func_0201c410(s32 arg0) {
    s32 temp_r1;

    temp_r1 = data_02091dc4[arg0];
    if (temp_r1 == 0) {
        return arg0;
    }
    if (*(volatile u16 *) (0x04000000 + temp_r1) & 0x2000) {
        arg0 += 2;
    }
    return arg0;
}
