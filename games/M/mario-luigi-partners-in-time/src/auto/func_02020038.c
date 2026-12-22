/* compiler: 1.2/base */
#include "m2c.h"

void func_02020038(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s16 *, 0xF34) = arg2;
        M2C_FIELD(arg0, s16 *, 0xF36) = arg3;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xF38) = arg2;
    M2C_FIELD(arg0, s16 *, 0xF3A) = arg3;
}
