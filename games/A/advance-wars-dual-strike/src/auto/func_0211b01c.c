/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022da98c;

void func_0211b01c(s32 arg0, s32 arg1) {
    M2C_FIELD((data_022da98c + (arg0 * 4)), s32 *, 0x18) = arg1;
}
