/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_021cc7ec;

void func_020a7bc4(s32 arg0, s32 arg1) {
    M2C_FIELD((data_021cc7ec + (arg0 * 4)), s32 *, 0x18) = arg1;
}
