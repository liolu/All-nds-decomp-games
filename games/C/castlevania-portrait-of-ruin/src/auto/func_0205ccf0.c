/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0205ccf0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg1 << 8);
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 8)   = 0;
}
