/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02039fc4();             /* extern */
extern M2C_UNK data_0211fa6c;

void func_02036674(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    *arg0 = func_02039fc4(*arg1 + (arg2 * 0x10), &data_0211fa6c, arg3);
}
