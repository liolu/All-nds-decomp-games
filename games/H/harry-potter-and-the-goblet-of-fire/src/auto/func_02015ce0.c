/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void *data_020efc18;

void func_02015ce0(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_020efc18, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
