/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0205ccd0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 2) = (s16) (arg1 << 8);
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
}
