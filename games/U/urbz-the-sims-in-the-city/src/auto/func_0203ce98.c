/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0203ce98(void *arg0, s32 arg1) {
    return (u8) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x664) + (arg1 * 4)), u8 *, 0x644) & 1);
}
