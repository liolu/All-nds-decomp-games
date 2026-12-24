/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a24a0();                              /* extern */

void func_020a2800(s32 arg0, s32 arg1) {
    M2C_FIELD(func_020a24a0(), s32 *, 0x58) = (s32) (arg1 << 0xC);
}
