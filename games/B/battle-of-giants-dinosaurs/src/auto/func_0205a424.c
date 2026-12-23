/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */

s32 *func_0205a424(s32 *arg0, s32 arg1) {
    *arg0                                    = M2C_FIELD(func_0205a024(), s32 *, 0x344);
    M2C_FIELD(func_0205a024(), s32 *, 0x344) = arg1;
    return arg0;
}
