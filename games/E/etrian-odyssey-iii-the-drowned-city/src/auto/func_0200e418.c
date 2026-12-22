/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020f02ec;

void func_0200e418(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_020f02ec, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
