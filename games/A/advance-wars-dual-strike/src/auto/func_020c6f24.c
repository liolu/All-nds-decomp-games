/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020c6f24(s16 arg0, s16 arg1, void *arg2, void *arg3) {
    M2C_FIELD(arg2, s16 *, 0) = arg0;
    M2C_FIELD(arg2, s16 *, 2) = arg1;
    M2C_FIELD(arg3, s16 *, 0) = (s16) (arg0 * 0x10);
    M2C_FIELD(arg3, s16 *, 2) = (s16) (arg1 * 0x10);
}
