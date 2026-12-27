/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02035544();                                /* extern */

void func_02034a2c(s32 arg0) {
    M2C_FIELD((arg0 + (func_02035544() * 8)), s32 *, 0x107CC) = 0;
    M2C_FIELD((arg0 + (func_02035544() * 8)), s32 *, 0x107D0) = 0;
}
