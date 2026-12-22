/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02137ccc;

void func_0207fc58(s32 arg0, s32 arg1) {
    M2C_FIELD((data_02137ccc + (arg0 * 4)), s32 *, 0x18) = arg1;
}
