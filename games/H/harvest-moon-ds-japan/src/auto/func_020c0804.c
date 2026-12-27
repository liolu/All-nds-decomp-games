/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

void func_020c0804(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021c3f0c + arg0), s8 *, 0x76CC) = arg1;
}
