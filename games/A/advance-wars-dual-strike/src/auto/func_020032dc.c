/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 *data_027e0280;

void func_020032dc(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD((*data_027e0280 + (arg0 << 5)), s16 *, 6)    = arg1;
    M2C_FIELD((*data_027e0280 + (arg0 << 5)), s16 *, 0xE)  = arg2;
    M2C_FIELD((*data_027e0280 + (arg0 << 5)), s16 *, 0x16) = arg3;
    M2C_FIELD((*data_027e0280 + (arg0 << 5)), s16 *, 0x1E) = arg4;
}
