/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020b58d8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (arg1 + 4);
}
