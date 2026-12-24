/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0203cbbc(void *arg0) {
    s32 tmp_0;
    tmp_0 = M2C_FIELD(arg0, u8 *, 0xAE);
    if (*(s32 *) (M2C_FIELD(arg0, s32 *, 0xA4) + (tmp_0 * 4)) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xAE) = 0U;
}
