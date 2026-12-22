/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020068cc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) (arg1 << 8);
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) (arg2 << 8);
}
