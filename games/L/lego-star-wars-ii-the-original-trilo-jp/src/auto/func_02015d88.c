/* compiler: 2.0/base */
#include "m2c.h"

void func_02015d88(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x216) == 0xA1) {
        M2C_FIELD(arg0, s8 *, 0x218) = 0x19;
        M2C_FIELD(arg0, s8 *, 0x1C4) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1DC) = (s8) (M2C_FIELD(arg0, s8 *, 0x1DC) + 1);
}
