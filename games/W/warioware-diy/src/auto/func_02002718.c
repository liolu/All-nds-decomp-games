/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_02002718(void) {
    u16 temp_r0;

    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    return temp_r0;
}
