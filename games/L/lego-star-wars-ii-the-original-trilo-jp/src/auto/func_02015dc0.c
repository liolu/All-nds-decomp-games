/* compiler: 2.0/base */
#include "m2c.h"

void func_02015dc0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1DC) = (s8) (M2C_FIELD(arg0, s8 *, 0x1DC) - 1);
    if (M2C_FIELD(arg0, u16 *, 0x216) != 0x143) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s8 *, 0x1DC) < 0) {
        M2C_FIELD(arg0, s8 *, 0x1DC) = 0;
    }
}
