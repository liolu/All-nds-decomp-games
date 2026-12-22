/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_0215ad30;

void func_02006b38(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x39C) = (s32) (data_0215ad30 + arg1);
}
