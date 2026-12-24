/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74c0();                              /* extern */

void func_020ad640(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = func_020a74c0();
    M2C_FIELD(temp_r0, u8 *, 0x189) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x189) | arg1);
}
