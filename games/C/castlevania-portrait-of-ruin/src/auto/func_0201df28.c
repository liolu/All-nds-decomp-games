/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

void func_0201df28(s8 arg0, s32 arg1) {
    M2C_FIELD(((arg1 * 0xC) + data_020ca580), s8 *, 0x1C16C) = arg0;
}
