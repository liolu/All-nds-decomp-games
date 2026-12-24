/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02020a3c(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5) {
    M2C_FIELD(arg0, s16 *, 0x28) = arg1;
    M2C_FIELD(arg0, s16 *, 0x2A) = arg3;
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) ((arg2 * arg5) + arg1);
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) ((arg4 * arg5) + arg3);
    M2C_FIELD(arg0, s16 *, 0x30) = arg2;
    M2C_FIELD(arg0, s16 *, 0x32) = arg4;
}
