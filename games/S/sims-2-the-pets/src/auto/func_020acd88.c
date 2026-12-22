/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020acd88(void *arg0, s16 arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 0x660) = arg1;
    if (arg2 < 0) {
        M2C_FIELD(arg0, s16 *, 0x662) = arg1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x662) = (s16) arg2;
}
