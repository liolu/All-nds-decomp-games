/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

void func_020bf504(s32 arg0, s8 arg1) {
    M2C_FIELD((data_021c230c + arg0), s8 *, 0x76CC) = arg1;
}
