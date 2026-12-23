/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c5364(void *arg0, s16 *arg1) {
    M2C_FIELD(arg0, s16 *, 0x42) = (s16) M2C_FIELD(arg0, s16 *, 0x40);
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) *arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
