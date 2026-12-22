/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02122b00();                             /* extern */

s32 func_0211c2c8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (M2C_FIELD(arg0, u16 *, 0x810) * func_02122b00(arg1 & ((1 << arg3) - 1))) + arg2;
}
