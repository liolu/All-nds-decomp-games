/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_0205a6b4;

void func_0200affc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((data_0205a6b4 + (arg0 * 4)), s32 *, 0x14) = arg1;
    M2C_FIELD((data_0205a6b4 + (arg0 * 4)), s32 *, 0x24) = arg2;
}
