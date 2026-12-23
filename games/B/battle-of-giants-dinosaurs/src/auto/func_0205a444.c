/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */

s32 *func_0205a444(s32 *arg0) {
    s32 temp_r4;

    temp_r4                                  = *arg0;
    M2C_FIELD(func_0205a024(), s32 *, 0x344) = temp_r4;
    return arg0;
}
