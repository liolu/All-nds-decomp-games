/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020e0550;

void func_02037db8(s32 arg0, s32 arg1) {
    M2C_FIELD((data_020e0550 + (arg0 * 4)), s32 *, 4) = arg1;
}
